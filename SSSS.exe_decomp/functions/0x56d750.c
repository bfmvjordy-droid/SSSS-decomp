// rea decompile_all
// name: FUN_0056d750
// address: 0x56d750
// body: available
// range: 0x56d750-0x56dbf0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0056d750(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0884b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  *(int *)(in_ECX + 0x1ec) = param_2;
  FUN_005f72e0(0x22);
  FUN_005f72e0(2);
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
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))
            (param_1,(&PTR_s_POS_win_cmnd0_01ad8e18)[param_2 * 8]);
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
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))
            (param_1,(&PTR_s_POS_cmnd00_01ad8e1c)[param_2 * 8]);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))
            (param_1,(&PTR_s_POS_win_cmnd0_01ad8e18)[param_2 * 8]);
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
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))
            (param_1,(&PTR_s_POS_cmnd00_name_01ad8e20)[param_2 * 8]);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x54))
            (param_1,(&PTR_s_POS_cmnd00_01ad8e1c)[param_2 * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0056be10();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))
            (param_1,(&PTR_s_SYS_cmnd00_name_01ad8e24)[param_2 * 8]);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))
            (param_1,(&PTR_s_POS_cmnd00_name_01ad8e20)[param_2 * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x174) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))
            (param_1,(&PTR_s_POS_cmnd00_info_01ad8e28)[param_2 * 8]);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))
            (param_1,(&PTR_s_POS_cmnd00_01ad8e1c)[param_2 * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0056be10();
  }
  *(int **)(in_ECX + 0x178) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))
            (param_1,(&PTR_s_SYS_cmnd00_info_01ad8e2c)[param_2 * 8]);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))
            (param_1,(&PTR_s_POS_cmnd00_info_01ad8e28)[param_2 * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x17c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))
            (param_1,(&PTR_s_POS_cmnd00_icn_01ad8e30)[param_2 * 8]);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))
            (param_1,(&PTR_s_POS_cmnd00_01ad8e1c)[param_2 * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x180) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))
            (param_1,(&PTR_s_POS_cmnd00_btn_01ad8e34)[param_2 * 8]);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))
            (param_1,(&PTR_s_POS_cmnd00_01ad8e1c)[param_2 * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  puVar4 = (undefined4 *)(in_ECX + 0x184);
  param_2 = 0x14;
  do {
    iVar1 = FUN_004046a0(0x180,0,0xffffffff,0);
    local_8 = 8;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0056c490();
    }
    local_8 = 0xffffffff;
    *puVar4 = uVar3;
    FUN_0056d540(param_1);
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  FUN_0056c9a0(1);
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

