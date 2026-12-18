// rea decompile_all
// name: FUN_005d80a0
// address: 0x5d80a0
// body: available
// range: 0x5d80a0-0x5d81ec inclusive
// range: 0x5d81f0-0x5d8389 inclusive
// range: 0x5d8390-0x5d83fc inclusive
// range: 0x5d8400-0x5d8460 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d80a0(undefined1 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int in_stack_00000020;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f0e328;
  local_10 = ExceptionList;
  iVar3 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x308) = 1;
  *(int *)(in_ECX + 0x2e4) = in_stack_00000024;
  *(undefined4 *)(in_ECX + 0x2e8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2ec) = 0;
  *(undefined4 *)(in_ECX + 0x2f0) = 0;
  if (in_stack_00000024 < 8) {
    *(int *)(in_ECX + 0x2f0) = in_stack_00000024;
  }
  else {
    *(undefined4 *)(in_ECX + 0x2f0) = 8;
  }
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(0);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(0);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(0);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  puVar4 = (undefined4 *)(in_ECX + 0x174);
  do {
    bVar1 = *(int *)(in_ECX + 0x2e4) <= iVar3;
    if (bVar1) {
      (**(code **)(*(int *)*puVar4 + 0x1c))(0);
    }
    else {
      (**(code **)(*(int *)*puVar4 + 0x1c))(1);
    }
    (**(code **)(*(int *)*puVar4 + 0x14))(bVar1);
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 8);
  puVar4 = (undefined4 *)(in_ECX + 0x194);
  iVar3 = 9;
  do {
    (**(code **)(*(int *)*puVar4 + 0x1c))(1);
    (**(code **)(*(int *)*puVar4 + 0x14))(0);
    FUN_00508100();
    FUN_00540c90(0,0x40800000,0);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_stack_00000024 = 0;
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    puVar4 = (undefined4 *)(in_ECX + 0x1b8);
    in_stack_00000024 = 0;
    do {
      iVar3 = 3;
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        (**(code **)(*(int *)*puVar4 + 0x14))(0);
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      in_stack_00000024 = in_stack_00000024 + 1;
    } while (in_stack_00000024 < *(int *)(in_ECX + 0x2e4));
  }
  FUN_00542d50(1);
  FUN_00544e70(&param_1,0,1,0,0);
  iVar3 = 8;
  do {
    FUN_005450b0(&DAT_01183006,0,1,0,0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_stack_00000024 = 0;
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    in_stack_00000024 = 0;
    iVar3 = in_stack_00000020;
    do {
      FUN_00542d50(1);
      FUN_00544e70(iVar3,0,1,0,0);
      uVar2 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
      FUN_00543450(uVar2);
      in_stack_00000024 = in_stack_00000024 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (in_stack_00000024 < *(int *)(in_ECX + 0x2e4));
  }
  uVar2 = in_stack_00000028;
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x20))(in_stack_00000028);
  puVar4 = (undefined4 *)(in_ECX + 0x174);
  in_stack_00000024 = 8;
  do {
    (**(code **)(*(int *)*puVar4 + 0x20))(uVar2);
    puVar4 = puVar4 + 1;
    in_stack_00000024 = in_stack_00000024 + -1;
  } while (in_stack_00000024 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x194);
  in_stack_00000024 = 9;
  do {
    (**(code **)(*(int *)*puVar4 + 0x20))(uVar2);
    puVar4 = puVar4 + 1;
    in_stack_00000024 = in_stack_00000024 + -1;
  } while (in_stack_00000024 != 0);
  in_stack_00000020 = 0;
  if (0 < *(int *)(in_ECX + 0x2f0)) {
    puVar4 = (undefined4 *)(in_ECX + 0x1b8);
    do {
      in_stack_00000024 = 3;
      do {
        (**(code **)(*(int *)*puVar4 + 0x20))(uVar2);
        puVar4 = puVar4 + 1;
        in_stack_00000024 = in_stack_00000024 + -1;
      } while (in_stack_00000024 != 0);
      in_stack_00000020 = in_stack_00000020 + 1;
    } while (in_stack_00000020 < *(int *)(in_ECX + 0x2f0));
  }
  puVar4 = (undefined4 *)(in_ECX + 0x218);
  in_stack_00000020 = 8;
  do {
    in_stack_00000024 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 0x20))(uVar2);
      puVar4 = puVar4 + 1;
      in_stack_00000024 = in_stack_00000024 + -1;
    } while (in_stack_00000024 != 0);
    in_stack_00000020 = in_stack_00000020 + -1;
  } while (in_stack_00000020 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x278);
  in_stack_00000020 = 8;
  do {
    in_stack_00000024 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 0x20))(uVar2);
      puVar4 = puVar4 + 1;
      in_stack_00000024 = in_stack_00000024 + -1;
    } while (in_stack_00000024 != 0);
    in_stack_00000020 = in_stack_00000020 + -1;
  } while (in_stack_00000020 != 0);
  FUN_005d7090();
  FUN_005d7b00(0);
  iVar3 = FUN_007e1f90();
  if (iVar3 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  FUN_00544470();
  ExceptionList = local_10;
  return;
}

