// rea decompile_all
// name: FUN_0050ccc0
// address: 0x50ccc0
// body: available
// range: 0x50ccc0-0x50cfd4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050ccc0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f04eaf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xd0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0xd0) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_ok00");
  (**(code **)(**(int **)(in_ECX + 0xd0) + 0x1c))(0);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xd4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"ACT_ok00");
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x54))(*(undefined4 *)(in_ECX + 0x2c),"POS_ok00");
  FUN_00509f90(1);
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x1c))(0);
  FUN_00540c50(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0xd4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xd8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"ICN_ok00");
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x54))(*(undefined4 *)(in_ECX + 0x2c),"ACT_ok00");
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x1c))(0);
  FUN_00541ae0(0x3f800000);
  FUN_00508110(*(undefined4 *)(in_ECX + 0xd8));
  puVar4 = (undefined4 *)(in_ECX + 0xdc);
  iVar1 = 4;
  do {
    iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x1c))(1);
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(**(int **)(in_ECX + 0xdc) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_plt00");
  (**(code **)(**(int **)(in_ECX + 0xe0) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_plt01");
  (**(code **)(**(int **)(in_ECX + 0xe4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_plt02");
  (**(code **)(**(int **)(in_ECX + 0xe8) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_plt03");
  puVar4 = (undefined4 *)(in_ECX + 0xec);
  iVar1 = 2;
  do {
    iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x1c))(1);
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(**(int **)(in_ECX + 0xec) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_name00");
  (**(code **)(**(int **)(in_ECX + 0xf0) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_name01");
  FUN_00508f10();
  ExceptionList = local_10;
  return;
}

