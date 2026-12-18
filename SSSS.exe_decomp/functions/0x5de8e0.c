// rea decompile_all
// name: FUN_005de8e0
// address: 0x5de8e0
// body: available
// range: 0x5de8e0-0x5ded6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005de8e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  bool bVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar3 = 0;
  *(int *)(in_ECX + 0x360) = param_3;
  *(undefined4 *)(in_ECX + 0x3a0) = 1;
  *(int *)(in_ECX + 0x378) = param_4;
  *(undefined4 *)(in_ECX + 0x37c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x380) = 0;
  *(undefined4 *)(in_ECX + 900) = 0;
  *(undefined4 *)(in_ECX + 0x374) = 0;
  *(undefined4 *)(in_ECX + 0x368) = param_1;
  *(undefined4 *)(in_ECX + 0x370) = param_2;
  if (param_4 < 7) {
    *(int *)(in_ECX + 900) = param_4;
  }
  else {
    *(undefined4 *)(in_ECX + 900) = 7;
  }
  if (param_7 == 0) {
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(0);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x14))(0);
    FUN_00540c90(0,0x40a00000,0);
    if (0 < *(int *)(in_ECX + 900)) {
      puVar4 = (undefined4 *)(in_ECX + 0x184);
      do {
        bVar1 = *(int *)(in_ECX + 0x378) <= iVar3;
        if (bVar1) {
          (**(code **)(*(int *)*puVar4 + 0x1c))(0);
        }
        else {
          (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        }
        (**(code **)(*(int *)*puVar4 + 0x14))(bVar1);
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar3 < *(int *)(in_ECX + 900));
    }
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x14))(0);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x14))(0);
    puVar4 = (undefined4 *)(in_ECX + 0x1a0);
    iVar3 = 9;
    do {
      (**(code **)(*(int *)*puVar4 + 0x1c))(1);
      (**(code **)(*(int *)*puVar4 + 0x14))(0);
      FUN_00540c90(0,0x40800000,0);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar4 = (undefined4 *)(in_ECX + 0x1c4);
    iVar3 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 0x1c))(1);
      (**(code **)(*(int *)*puVar4 + 0x14))(0);
      FUN_00540c90(0,0x40800000,0);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (0 < *(int *)(in_ECX + 900)) {
      puVar4 = (undefined4 *)(in_ECX + 0x1d0);
      param_3 = 0;
      do {
        iVar3 = 3;
        do {
          (**(code **)(*(int *)*puVar4 + 0x1c))(1);
          (**(code **)(*(int *)*puVar4 + 0x14))(0);
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        param_3 = param_3 + 1;
      } while (param_3 < *(int *)(in_ECX + 900));
    }
    iVar3 = 0;
    puVar4 = (undefined4 *)(in_ECX + 0x344);
    do {
      if ((iVar3 == 3) || (iVar3 == 4)) {
        (**(code **)(*(int *)*puVar4 + 0x1c))(0);
        uVar6 = 1;
      }
      else {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        uVar6 = 0;
      }
      (**(code **)(*(int *)*puVar4 + 0x14))(uVar6);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < 6);
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 900)) {
      puVar4 = (undefined4 *)(in_ECX + 0x2dc);
      do {
        (**(code **)(*(int *)puVar4[-1] + 0x1c))(0);
        (**(code **)(*(int *)puVar4[-1] + 0x14))(1);
        FUN_00540c50(0);
        FUN_00509f90(1);
        (**(code **)(*(int *)*puVar4 + 0x1c))(0);
        (**(code **)(*(int *)*puVar4 + 0x14))(1);
        FUN_00540c50(0);
        FUN_00509f90(1);
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 2;
      } while (iVar3 < *(int *)(in_ECX + 900));
    }
  }
  FUN_00542d50(1);
  uVar8 = 0;
  uVar7 = 0;
  uVar5 = 1;
  uVar6 = 0;
  if (param_5 == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x368);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x368);
  }
  uVar2 = FUN_007dedb0(uVar2,0xffffffff);
  FUN_00544e70(uVar2,uVar6,uVar5,uVar7,uVar8);
  FUN_00542d50(1);
  FUN_00543450(&DAT_01ee365c);
  uVar8 = 0;
  uVar7 = 0;
  uVar5 = 1;
  uVar6 = 0;
  if (param_5 == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x370);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x370);
  }
  uVar2 = FUN_007dedb0(uVar2,0xffffffff);
  FUN_00544e70(uVar2,uVar6,uVar5,uVar7,uVar8);
  iVar3 = 7;
  do {
    FUN_005450b0(&DAT_01183722,0,1,0,0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 0;
  param_3 = 0;
  if (0 < *(int *)(in_ECX + 900)) {
    do {
      FUN_00542d50(1);
      uVar2 = 0;
      uVar8 = 0;
      uVar7 = 1;
      uVar5 = 0;
      uVar6 = FUN_007dedb0(*(undefined4 *)(iVar3 + 8 + *(int *)(in_ECX + 0x360)),0xffffffff);
      FUN_00544e70(uVar6,uVar5,uVar7,uVar8,uVar2);
      param_3 = param_3 + 1;
      iVar3 = iVar3 + 0x18;
    } while (param_3 < *(int *)(in_ECX + 900));
  }
  *(undefined4 *)(in_ECX + 0x39c) = param_6;
  *(int *)(in_ECX + 0x16c) = param_5;
  FUN_005dcab0(param_6);
  FUN_005dde80(0,1);
  iVar3 = FUN_007e1f90();
  if ((iVar3 != 0) && (param_8 != 0)) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}

