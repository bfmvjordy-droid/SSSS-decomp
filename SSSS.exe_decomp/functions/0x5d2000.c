// rea decompile_all
// name: FUN_005d2000
// address: 0x5d2000
// body: available
// range: 0x5d2000-0x5d27d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d2000(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char local_88 [128];
  undefined4 local_8;
  
  local_8 = FUN_00607c90();
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(1);
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  FUN_00540c90(0,0x40a00000,0);
  FUN_00509fc0(1);
  if (param_1 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    FUN_00542d50(1);
    FUN_00542de0(1);
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 1;
    uVar5 = 0;
    uVar1 = FUN_007dedb0(param_1,0xffffffff);
    FUN_00544e70(uVar1,uVar5,uVar6,uVar7,uVar8);
  }
  if (param_2 != 0) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(in_ECX + 0x188);
    do {
      if ((*(int *)(in_ECX + 0x22c) != 0) || (iVar3 != 3)) {
        (**(code **)(*(int *)puVar4[-4] + 0x1c))(0);
        FUN_00540c90(0,0x40a00000,0);
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        FUN_00542d50(1);
        FUN_00542de0(1);
        uVar1 = FUN_00583210(*(undefined4 *)(param_2 + iVar3 * 4));
        iVar2 = FUN_00583220(*(undefined4 *)(param_2 + iVar3 * 4));
        if (-1 < iVar2) {
          sprintf(local_88,"%d",iVar2);
          FUN_00542cd0(local_88);
        }
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 1;
        uVar5 = 0;
        uVar1 = FUN_007dedb0(uVar1,0xffffffff);
        FUN_00544e70(uVar1,uVar5,uVar6,uVar7,uVar8);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < 4);
  }
  if (param_3 != 0) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(in_ECX + 0x1a8);
    do {
      if ((*(int *)(in_ECX + 0x22c) != 0) || (iVar3 != 3)) {
        (**(code **)(*(int *)puVar4[-4] + 0x1c))(0);
        FUN_00540c90(0,0x40a00000,0);
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        FUN_00541ae0((float)*(int *)(param_3 + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < 4);
  }
  if (param_4 == (int *)0x0) goto LAB_005d2646;
  iVar3 = *param_4;
  *(int *)(in_ECX + 0x230) = iVar3;
  if (iVar3 == 0) {
    if (param_6 != 0) {
      puVar4 = (undefined4 *)(in_ECX + 0x1cc);
      iVar3 = 3;
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        FUN_00540c90(0,0x40a00000,0);
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_00509fc0(1);
      uVar1 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
      FUN_00543450(uVar1);
    }
  }
  else {
    if (iVar3 == 1) {
      (**(code **)(**(int **)(in_ECX + 0x1fc) + 0x1c))(0);
      FUN_00540c90(0,0x40a00000,0);
    }
    else if (iVar3 != 2) goto LAB_005d2381;
    (**(code **)(**(int **)(in_ECX + 0x20c) + 0x1c))(1);
    FUN_00540c50(0);
    FUN_00509f90(1);
  }
LAB_005d2381:
  iVar3 = param_4[1];
  *(int *)(in_ECX + 0x234) = iVar3;
  if (iVar3 == 0) {
    if (param_6 != 0) {
      puVar4 = (undefined4 *)(in_ECX + 0x1d8);
      iVar3 = 3;
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        FUN_00540c90(0,0x40a00000,0);
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_00509fc0(1);
      uVar1 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
      FUN_00543450(uVar1);
    }
  }
  else {
    if (iVar3 == 1) {
      (**(code **)(**(int **)(in_ECX + 0x200) + 0x1c))(0);
      FUN_00540c90(0,0x40a00000,0);
    }
    else if (iVar3 != 2) goto LAB_005d2469;
    (**(code **)(**(int **)(in_ECX + 0x210) + 0x1c))(1);
    FUN_00540c50(0);
    FUN_00509f90(1);
  }
LAB_005d2469:
  iVar3 = param_4[2];
  *(int *)(in_ECX + 0x238) = iVar3;
  if (iVar3 == 0) {
    if (param_6 != 0) {
      puVar4 = (undefined4 *)(in_ECX + 0x1e4);
      iVar3 = 3;
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        FUN_00540c90(0,0x40a00000,0);
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_00509fc0(1);
      uVar1 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
      FUN_00543450(uVar1);
    }
  }
  else {
    if (iVar3 == 1) {
      (**(code **)(**(int **)(in_ECX + 0x204) + 0x1c))(0);
      FUN_00540c90(0,0x40a00000,0);
    }
    else if (iVar3 != 2) goto LAB_005d2551;
    (**(code **)(**(int **)(in_ECX + 0x214) + 0x1c))(1);
    FUN_00540c50(0);
    FUN_00509f90(1);
  }
LAB_005d2551:
  if (*(int *)(in_ECX + 0x22c) == 1) {
    iVar3 = param_4[3];
    *(int *)(in_ECX + 0x23c) = iVar3;
    if (iVar3 == 0) {
      if (param_6 != 0) {
        puVar4 = (undefined4 *)(in_ECX + 0x1f0);
        iVar3 = 3;
        do {
          (**(code **)(*(int *)*puVar4 + 0x1c))(1);
          FUN_00540c90(0,0x40a00000,0);
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        FUN_00509fc0(1);
        uVar1 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
        FUN_00543450(uVar1);
      }
    }
    else {
      if (iVar3 == 1) {
        (**(code **)(**(int **)(in_ECX + 0x208) + 0x1c))(0);
        FUN_00540c90(0,0x40a00000,0);
      }
      else if (iVar3 != 2) goto LAB_005d2646;
      (**(code **)(**(int **)(in_ECX + 0x218) + 0x1c))(1);
      FUN_00540c50(0);
      FUN_00509f90(1);
    }
  }
LAB_005d2646:
  FUN_005d11f0();
  *(undefined4 *)(in_ECX + 0x224) = 1;
  iVar3 = FUN_007e1f90();
  if (iVar3 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x20))(param_5);
  puVar4 = (undefined4 *)(in_ECX + 0x188);
  param_4 = (int *)0x4;
  do {
    (**(code **)(*(int *)puVar4[-4] + 0x20))(param_5);
    (**(code **)(*(int *)*puVar4 + 0x20))(param_5);
    (**(code **)(*(int *)puVar4[4] + 0x20))(param_5);
    (**(code **)(*(int *)puVar4[8] + 0x20))(param_5);
    puVar4 = puVar4 + 1;
    param_4 = (int *)((int)param_4 + -1);
  } while (param_4 != (int *)0x0);
  (**(code **)(**(int **)(in_ECX + 0x1cc) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1e8) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1ec) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1f0) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 500) + 0x20))(param_5);
  (**(code **)(**(int **)(in_ECX + 0x1f8) + 0x20))(param_5);
  puVar4 = (undefined4 *)(in_ECX + 0x20c);
  iVar3 = 4;
  do {
    (**(code **)(*(int *)puVar4[-4] + 0x20))(param_5);
    (**(code **)(*(int *)*puVar4 + 0x20))(param_5);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

