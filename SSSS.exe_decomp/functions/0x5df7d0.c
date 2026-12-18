// rea decompile_all
// name: FUN_005df7d0
// address: 0x5df7d0
// body: available
// range: 0x5df7d0-0x5dfe97 inclusive
// range: 0x5dfea0-0x5dfef9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005df7d0(undefined **param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int *piVar7;
  int iVar8;
  char *local_48 [4];
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e6be;
  local_10 = ExceptionList;
  local_48[0] = "WIN_04_1";
  local_48[1] = "WIN_04_2";
  local_48[2] = "WIN_04_3";
  local_48[3] = "WIN_04_4";
  local_38 = "WIN_04_5";
  local_34 = "WIN_04_6";
  local_30 = "WIN_04_7";
  local_2c = "WIN_04_8";
  local_28 = "WIN_04_9";
  ExceptionList = &local_10;
  local_20 = (int *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_20 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  in_ECX[0x5b] = (int)piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  iVar3 = *(int *)in_ECX[0x5b];
  uVar2 = (**(code **)(*in_ECX + 0x9c))();
  (**(code **)(iVar3 + 0x5c))(param_1,uVar2);
  FUN_00508110(in_ECX[0x5b]);
  iVar3 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 1;
  if (iVar3 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  in_ECX[0x5d] = (int)piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  iVar3 = *(int *)in_ECX[0x5d];
  uVar2 = (**(code **)(*in_ECX + 0xa0))();
  (**(code **)(iVar3 + 0x5c))(param_1,uVar2);
  iVar3 = *(int *)in_ECX[0x5d];
  uVar2 = (**(code **)(*in_ECX + 0x9c))();
  (**(code **)(iVar3 + 0x54))(param_1,uVar2);
  FUN_0050a000(1);
  FUN_00508110(in_ECX[0x5d]);
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar3 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  in_ECX[0x5c] = (int)piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  iVar3 = *(int *)in_ECX[0x5c];
  uVar2 = (**(code **)(*in_ECX + 0xa4))();
  (**(code **)(iVar3 + 0x5c))(param_1,uVar2);
  FUN_00508110(in_ECX[0x5c]);
  piVar1 = in_ECX + 0x5e;
  param_1 = (undefined **)0x8;
  local_1c = piVar1;
  do {
    local_20 = (int *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 3;
    if (local_20 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00544590();
    }
    *piVar1 = (int)piVar4;
    local_8 = 0xffffffff;
    (**(code **)(*piVar4 + 4))();
    local_18 = (undefined4 *)(*(int *)*piVar1 + 0x5c);
    uVar2 = (**(code **)(*in_ECX + 0xa8))();
    (*(code *)*local_18)(iVar6,uVar2);
    local_18 = (undefined4 *)(*(int *)*piVar1 + 0x54);
    uVar2 = (**(code **)(*in_ECX + 0xa4))();
    (*(code *)*local_18)(iVar6,uVar2);
    FUN_0050a000(1);
    FUN_00508110(*piVar1);
    piVar1 = piVar1 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  param_1 = (undefined **)0x0;
  piVar1 = in_ECX + 0x66;
  do {
    local_20 = (int *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (local_20 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005468a0();
    }
    *piVar1 = (int)piVar4;
    local_8 = 0xffffffff;
    (**(code **)(*piVar4 + 4))();
    FUN_00509fc0(1);
    (**(code **)(*(int *)*piVar1 + 0x5c))(iVar6,local_48[(int)param_1]);
    FUN_00508110(*piVar1);
    param_1 = (undefined **)((int)param_1 + 1);
    piVar1 = piVar1 + 1;
  } while ((int)param_1 < 9);
  piVar1 = in_ECX + 0x6f;
  local_14 = 8;
  local_20 = piVar1;
  do {
    param_1 = &PTR_s_PLT_01_offL_01ae92a0;
    do {
      local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 5;
      if (local_18 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005468a0();
      }
      *piVar1 = (int)piVar4;
      local_8 = 0xffffffff;
      (**(code **)(*piVar4 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*piVar1 + 0x5c))(iVar6,*param_1);
      FUN_00508110(*piVar1);
      param_1 = param_1 + 6;
      piVar1 = piVar1 + 1;
    } while ((int)param_1 < 0x1ae92e8);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  piVar1 = in_ECX + 0x87;
  local_14 = 8;
  do {
    param_1 = &PTR_s_PLT_01_onL_01ae92a8;
    do {
      local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 6;
      if (local_18 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005468a0();
      }
      *piVar1 = (int)piVar4;
      local_8 = 0xffffffff;
      (**(code **)(*piVar4 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*piVar1 + 0x5c))(iVar6,*param_1);
      FUN_00508110(*piVar1);
      param_1 = param_1 + 6;
      piVar1 = piVar1 + 1;
    } while ((int)param_1 < 0x1ae92f0);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  piVar1 = in_ECX + 0x9f;
  local_14 = 8;
  do {
    param_1 = &PTR_s_EF_01_pushL_01ae92ac;
    do {
      local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 7;
      if (local_18 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005468a0();
      }
      *piVar1 = (int)piVar4;
      local_8 = 0xffffffff;
      (**(code **)(*piVar4 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*piVar1 + 0x5c))(iVar6,*param_1);
      FUN_00508110(*piVar1);
      param_1 = param_1 + 6;
      piVar1 = piVar1 + 1;
    } while ((int)param_1 < 0x1ae92f4);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  local_18 = (undefined4 *)&DAT_00000008;
  param_1 = (undefined **)(in_ECX + 0xb7);
  do {
    local_14 = 2;
    piVar1 = (int *)param_1;
    do {
      local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 8;
      if (local_24 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005468a0();
      }
      *piVar1 = (int)piVar4;
      local_8 = 0xffffffff;
      (**(code **)(*piVar4 + 4))();
      FUN_00508110(*piVar1);
      piVar1 = piVar1 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    (**(code **)(*(int *)*param_1 + 0x5c))(iVar6,"ICN_new00");
    (**(code **)(*(int *)param_1[1] + 0x5c))(iVar6,"ICN_clr00");
    local_18 = (undefined4 *)((int)local_18 + -1);
    param_1 = (undefined **)piVar1;
  } while (local_18 != (undefined4 *)0x0);
  uVar5 = (**(code **)(*in_ECX + 0xac))();
  iVar3 = FUN_00404440(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar5 * 4),0,0xffffffff,0);
  iVar8 = 0;
  in_ECX[199] = iVar3;
  if (0 < (int)uVar5) {
    do {
      local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 9;
      if (local_24 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_005468a0();
      }
      *(undefined4 *)(in_ECX[199] + iVar8 * 4) = uVar2;
      local_8 = 0xffffffff;
      (**(code **)(**(int **)(in_ECX[199] + iVar8 * 4) + 4))();
      FUN_00508110(*(undefined4 *)(in_ECX[199] + iVar8 * 4));
      local_18 = (undefined4 *)(**(int **)(in_ECX[199] + iVar8 * 4) + 0x5c);
      uVar2 = (**(code **)(*in_ECX + 0xb0))(iVar8);
      (*(code *)*local_18)(iVar6,uVar2);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar5);
  }
  in_ECX[0xcf] = param_3;
  in_ECX[0x59] = param_2;
  in_ECX[0xd0] = param_4;
  in_ECX[0x58] = iVar6;
  (**(code **)(*(int *)in_ECX[0x5b] + 0x14))(1);
  (**(code **)(*(int *)in_ECX[0x5c] + 0x14))(1);
  piVar1 = in_ECX + 0x66;
  iVar6 = 9;
  do {
    (**(code **)(*(int *)*piVar1 + 0x14))(1);
    piVar1 = piVar1 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  (**(code **)(*(int *)in_ECX[0x5d] + 0x14))(1);
  piVar7 = in_ECX + 0xb8;
  param_2 = 8;
  piVar1 = local_1c;
  piVar4 = local_20;
  do {
    param_1 = (undefined **)0x3;
    do {
      (**(code **)(*(int *)*piVar4 + 0x14))(1);
      piVar4 = piVar4 + 1;
      param_1 = (undefined **)((int)param_1 + -1);
    } while (param_1 != (undefined **)0x0);
    (**(code **)(*(int *)*piVar1 + 0x14))(1);
    (**(code **)(*(int *)piVar7[-1] + 0x14))(1);
    (**(code **)(*(int *)*piVar7 + 0x14))(1);
    piVar1 = piVar1 + 1;
    piVar7 = piVar7 + 2;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  ExceptionList = local_10;
  return;
}

