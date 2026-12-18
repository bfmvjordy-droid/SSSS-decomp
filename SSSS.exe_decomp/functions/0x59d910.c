// rea decompile_all
// name: FUN_0059d910
// address: 0x59d910
// body: available
// range: 0x59d910-0x59dc6e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059d910(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  char local_198 [128];
  char local_118 [128];
  char local_98 [128];
  undefined4 local_18;
  undefined1 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0af6c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0x168) = param_3;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x16c) = param_4;
  *(undefined1 *)(in_ECX + 0x188) = param_5;
  sprintf(local_118,(&PTR_s_PLT_coL__d_01ae5318)[param_3 * 6],param_4);
  sprintf(local_98,(&PTR_s_POS_pltL_co_d_01ae531c)[param_3 * 6],param_4);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005468a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x170) = uVar2;
  FUN_00599490(uVar2,param_1,local_118,local_98);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  sprintf(local_118,(&PTR_s_BTN_coL__d_01ae5320)[param_3 * 6],param_4);
  sprintf(local_98,(&PTR_s_POS_btnL_co_d_01ae5324)[param_3 * 6],param_4);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005468a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x174) = uVar2;
  FUN_00599490(uVar2,param_1,local_118,local_98);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  uVar2 = 0;
  FUN_005ee3d0(0);
  uVar2 = FUN_00547b50(uVar2);
  *(undefined4 *)(in_ECX + 0x180) = uVar2;
  iVar1 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x17c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  if (param_3 == 0) {
    local_18 = CONCAT13(local_18._3_1_,0x5f4c);
  }
  else if (param_3 == 1) {
    local_18 = CONCAT13(local_18._3_1_,0x5f52);
  }
  else if (param_3 == 2) {
    local_18 = 0x79656b5f;
    local_14 = 0;
  }
  sprintf(local_198,"SYS_key%s%d",&local_18,param_4);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(param_1,local_198);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))(param_1,local_98);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  FUN_0059d530();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0);
  FUN_005450b0("",0,0,0,0);
  uVar2 = *(undefined4 *)(in_ECX + 0x168);
  FUN_005ee3d0(uVar2);
  uVar2 = FUN_0051d520(uVar2);
  *(undefined4 *)(in_ECX + 0x184) = uVar2;
  sprintf(local_118,(&PTR_s_SYS_coL__d_01ae5328)[param_3 * 6],param_4);
  sprintf(local_98,(&PTR_s_POS_sysL__d_01ae532c)[param_3 * 6],param_4);
  iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00598f10();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x178) = uVar2;
  FUN_005994e0(uVar2,param_1,local_118,local_98);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  ExceptionList = local_10;
  return;
}

