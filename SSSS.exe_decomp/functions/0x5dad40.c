// rea decompile_all
// name: FUN_005dad40
// address: 0x5dad40
// body: available
// range: 0x5dad40-0x5db067 inclusive
// range: 0x5db070-0x5db103 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005dad40(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar3 = 0;
  *(int *)(in_ECX + 0x374) = param_2;
  *(undefined4 *)(in_ECX + 0x3a4) = 1;
  *(int *)(in_ECX + 0x37c) = param_3;
  *(undefined4 *)(in_ECX + 0x380) = 0xffffffff;
  *(undefined4 *)(in_ECX + 900) = 0;
  *(undefined4 *)(in_ECX + 0x388) = 0;
  *(undefined4 *)(in_ECX + 0x378) = 0;
  *(undefined4 *)(in_ECX + 0x168) = param_4;
  if (6 < *(int *)(in_ECX + 0x3a0)) {
    *(undefined4 *)(in_ECX + 0x3a0) = 7;
  }
  if (*(int *)(in_ECX + 0x3a0) < 1) {
    *(undefined4 *)(in_ECX + 0x3a0) = 1;
  }
  if (param_3 < *(int *)(in_ECX + 0x3a0)) {
    *(int *)(in_ECX + 0x388) = param_3;
  }
  else {
    *(int *)(in_ECX + 0x388) = *(int *)(in_ECX + 0x3a0);
  }
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(0);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(0);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(0);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  if (0 < *(int *)(in_ECX + 0x3a0)) {
    puVar4 = (undefined4 *)(in_ECX + 0x178);
    do {
      bVar2 = *(int *)(in_ECX + 0x37c) <= iVar3;
      if (bVar2) {
        (**(code **)(*(int *)*puVar4 + 0x1c))(0);
      }
      else {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
      }
      (**(code **)(*(int *)*puVar4 + 0x14))(bVar2);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x3a0));
  }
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
  if (0 < *(int *)(in_ECX + 0x3a0)) {
    puVar4 = (undefined4 *)(in_ECX + 0x1b8);
    param_2 = 0;
    do {
      iVar3 = 3;
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        (**(code **)(*(int *)*puVar4 + 0x14))(0);
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      param_2 = param_2 + 1;
    } while (param_2 < *(int *)(in_ECX + 0x3a0));
  }
  iVar3 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x358);
  do {
    if ((iVar3 == 3) || (iVar3 == 4)) {
      (**(code **)(*(int *)*puVar4 + 0x1c))(0);
      uVar7 = 1;
    }
    else {
      (**(code **)(*(int *)*puVar4 + 0x1c))(1);
      uVar7 = 0;
    }
    (**(code **)(*(int *)*puVar4 + 0x14))(uVar7);
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 6);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x3a0)) {
    puVar4 = (undefined4 *)(in_ECX + 0x2c4);
    do {
      (**(code **)(*(int *)puVar4[-1] + 0x1c))(0);
      (**(code **)(*(int *)puVar4[-1] + 0x14))(1);
      FUN_00508100();
      FUN_00540c50(0);
      FUN_00509f90(1);
      (**(code **)(*(int *)*puVar4 + 0x1c))(0);
      (**(code **)(*(int *)*puVar4 + 0x14))(1);
      FUN_00508100();
      FUN_00540c50(0);
      FUN_00509f90(1);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar3 < *(int *)(in_ECX + 0x3a0));
  }
  FUN_00542d50(1);
  uVar9 = 0;
  uVar8 = 0;
  uVar6 = 1;
  uVar5 = 0;
  uVar7 = FUN_007dedb0(param_1,0xffffffff);
  FUN_00544e70(uVar7,uVar5,uVar6,uVar8,uVar9);
  param_2 = 7;
  do {
    FUN_005450b0(&DAT_0118324a,0,1,0,0);
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x3a0)) {
    do {
      FUN_00542d50(1);
      iVar1 = *(int *)(*(int *)(in_ECX + 0x374) + iVar3 * 4);
      if (-1 < iVar1) {
        uVar9 = 0;
        uVar8 = 0;
        uVar6 = 1;
        uVar5 = 0;
        uVar7 = FUN_007dedb0(iVar1,0xffffffff);
        FUN_00544e70(uVar7,uVar5,uVar6,uVar8,uVar9);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x3a0));
  }
  *(undefined4 *)(in_ECX + 0x39c) = param_5;
  FUN_005d9520(param_5);
  FUN_005da480(0);
  iVar3 = FUN_007e1f90();
  if (iVar3 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}

