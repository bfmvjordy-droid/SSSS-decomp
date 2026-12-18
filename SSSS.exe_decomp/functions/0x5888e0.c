// rea decompile_all
// name: FUN_005888e0
// address: 0x5888e0
// body: available
// range: 0x5888e0-0x589550 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005888e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0a237;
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
  *(int **)(in_ECX + 0x174) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"POS_scale");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x178) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(param_1,"IMG_map00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x17c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(param_1,"FADE_BLACK");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  local_14 = &PTR_s_POS_A_01ae4320;
  puVar3 = (undefined4 *)(in_ECX + 0x180);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae4360);
  local_14 = &PTR_s_POS_hideO_01ae43a0;
  puVar3 = (undefined4 *)(in_ECX + 0x1c0);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae43a8);
  local_14 = &PTR_s_IMG_hideO_01ae43a8;
  puVar3 = (undefined4 *)(in_ECX + 0x1c8);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae43b0);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x5c))(param_2,"POS_scale");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x5c))(param_2,"IMG_map00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 8;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x5c))(param_2,"FADE_BLACK");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d8));
  local_14 = &PTR_s_POS_A_01ae43b0;
  puVar3 = (undefined4 *)(in_ECX + 0x1dc);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 9;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_2,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae43d0);
  local_14 = &PTR_s_POS_hideO_01ae43f0;
  puVar3 = (undefined4 *)(in_ECX + 0x1fc);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 10;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_2,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae4400);
  local_14 = &PTR_s_IMG_hideO_01ae4400;
  puVar3 = (undefined4 *)(in_ECX + 0x20c);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xb;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_2,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae4410);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x21c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x21c) + 0x5c))(param_3,"POS_scale");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x21c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x220) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x220) + 0x5c))(param_3,"IMG_map00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x220));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x224) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x224) + 0x5c))(param_3,"FADE_BLACK");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x224));
  local_14 = &PTR_s_POS_A_01ae4410;
  puVar3 = (undefined4 *)(in_ECX + 0x228);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xf;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_3,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae4434);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x24c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x24c) + 0x5c))(param_4,"POS_scale");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x24c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x11;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x250) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x250) + 0x5c))(param_4,"IMG_map00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x250));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x12;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x284) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x284) + 0x5c))(param_4,"FADE_BLACK");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x284));
  local_14 = &PTR_s_POS_A_01ae4458;
  puVar3 = (undefined4 *)(in_ECX + 0x254);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x13;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_4,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae4470);
  local_14 = &PTR_s_POS_hideD_01ae4488;
  puVar3 = (undefined4 *)(in_ECX + 0x26c);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x14;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_4,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae4494);
  local_14 = &PTR_s_IMG_hideD_01ae4494;
  puVar3 = (undefined4 *)(in_ECX + 0x278);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x15;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_4,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae44a0);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x16;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x288) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x288) + 0x5c))(param_5,"POS_scale");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x288));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x17;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x28c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x28c) + 0x5c))(param_5,"IMG_map00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x28c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x18;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x2d8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x2d8) + 0x5c))(param_5,"FADE_BLACK");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2d8));
  local_14 = &PTR_s_POS_A_01ae44a0;
  puVar3 = (undefined4 *)(in_ECX + 0x290);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x19;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_5,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae44c0);
  local_14 = &PTR_s_POS_hideB_01ae44e0;
  puVar3 = (undefined4 *)(in_ECX + 0x2b0);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x1a;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_5,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae44f4);
  local_14 = &PTR_s_IMG_hideB_01ae44f4;
  puVar3 = (undefined4 *)(in_ECX + 0x2c4);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x1b;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_5,*local_14);
    FUN_00508110(*puVar3);
    local_14 = local_14 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)local_14 < 0x1ae4508);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1c;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x2dc) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  FUN_00509f90(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2dc));
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x168) = param_3;
  *(undefined4 *)(in_ECX + 0x16c) = param_4;
  *(undefined4 *)(in_ECX + 0x170) = param_5;
  ExceptionList = local_10;
  return;
}

