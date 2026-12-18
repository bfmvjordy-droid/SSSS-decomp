// rea decompile_all
// name: FUN_005cd820
// address: 0x5cd820
// body: available
// range: 0x5cd820-0x5cdd06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cd820(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0dbb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  *(undefined4 *)(in_ECX + 0x184) = param_2;
  *(int *)(in_ECX + 0x188) = param_3;
  if (param_3 < 1) {
    ExceptionList = local_10;
    return;
  }
  if (3 < param_3) {
    ExceptionList = local_10;
    return;
  }
  FUN_005f72e0(10);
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
            (param_1,(&PTR_s_POS_vsefL_01ae8d00)[*(int *)(in_ECX + 0x184) * 10]);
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
  if (param_3 == 1) {
    puVar3 = (&PTR_s_POS_vsef_0L_01ae8d04)[*(int *)(in_ECX + 0x184) * 10];
  }
  else if (param_3 == 2) {
    puVar3 = (&PTR_s_POS_vsef_1L_01ae8d08)[*(int *)(in_ECX + 0x184) * 10];
  }
  else {
    if (param_3 != 3) goto LAB_005cd96f;
    puVar3 = (&PTR_s_POS_vsef_2L_01ae8d0c)[*(int *)(in_ECX + 0x184) * 10];
  }
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,puVar3);
LAB_005cd96f:
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))
            (param_1,(&PTR_s_POS_vsefL_01ae8d00)[*(int *)(in_ECX + 0x184) * 10]);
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
            (param_1,(&PTR_s_POS_sys_vs0L_01ae8d10)[*(int *)(in_ECX + 0x184) * 10]);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x54))
            (param_1,(&PTR_s_POS_vsefL_01ae8d00)[*(int *)(in_ECX + 0x184) * 10]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005cba30();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))
            (param_1,(&PTR_s_SYS_vsef0L_01ae8d14)[*(int *)(in_ECX + 0x184) * 10]);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))
            (param_1,(&PTR_s_POS_sys_vs0L_01ae8d10)[*(int *)(in_ECX + 0x184) * 10]);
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
            (param_1,(&PTR_s_POS_sys_vs1L_01ae8d18)[*(int *)(in_ECX + 0x184) * 10]);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))
            (param_1,(&PTR_s_POS_vsefL_01ae8d00)[*(int *)(in_ECX + 0x184) * 10]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005cba30();
  }
  *(int **)(in_ECX + 0x178) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))
            (param_1,(&PTR_s_SYS_vsef1L_01ae8d1c)[*(int *)(in_ECX + 0x184) * 10]);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))
            (param_1,(&PTR_s_POS_sys_vs1L_01ae8d18)[*(int *)(in_ECX + 0x184) * 10]);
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
            (param_1,(&PTR_s_POS_sys_vs2L_01ae8d20)[*(int *)(in_ECX + 0x184) * 10]);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))
            (param_1,(&PTR_s_POS_vsefL_01ae8d00)[*(int *)(in_ECX + 0x184) * 10]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005cba30();
  }
  *(int **)(in_ECX + 0x180) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))
            (param_1,(&PTR_s_SYS_vsef2L_01ae8d24)[*(int *)(in_ECX + 0x184) * 10]);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))
            (param_1,(&PTR_s_POS_sys_vs2L_01ae8d20)[*(int *)(in_ECX + 0x184) * 10]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

