// rea decompile_all
// name: FUN_005b6bb0
// address: 0x5b6bb0
// body: available
// range: 0x5b6bb0-0x5b73db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b6bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0c760;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x168) = param_3;
  FUN_005f72e0(0x14);
  puVar4 = (undefined4 *)(in_ECX + 0x1c0);
  iVar3 = 0;
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[-0x12] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[-0x12] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0POS_id_0_01ae6378 + iVar3));
    FUN_00508110(puVar4[-0x12]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[-9] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[-9] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_0_01ae639c + iVar3));
    (**(code **)(*(int *)puVar4[-9] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0POS_id_0_01ae6378 + iVar3));
    FUN_00508110(puVar4[-9]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0CSR_plt0_id0_off_01ae63c0 + iVar3));
    (**(code **)(*(int *)*puVar4 + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_0_01ae639c + iVar3));
    FUN_00508110(*puVar4);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[9] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[9] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_id0_0L_01ae642c + iVar3));
    (**(code **)(*(int *)puVar4[9] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_0_01ae639c + iVar3));
    FUN_00508110(puVar4[9]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x12] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x12] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_id0_0R_01ae6450 + iVar3));
    (**(code **)(*(int *)puVar4[0x12] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_0_01ae639c + iVar3));
    FUN_00508110(puVar4[0x12]);
    iVar1 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    puVar4[0x34] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x34] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_SYS_id0_0L_01ae6498 + iVar3));
    (**(code **)(*(int *)puVar4[0x34] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_id0_0L_01ae642c + iVar3));
    FUN_00508110(puVar4[0x34]);
    iVar1 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 6;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    puVar4[0x3d] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x3d] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_SYS_id0_0R_01ae64bc + iVar3));
    (**(code **)(*(int *)puVar4[0x3d] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_id0_0R_01ae6450 + iVar3));
    FUN_00508110(puVar4[0x3d]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x1b] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x1b] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ICN_id0_0_01ae6474 + iVar3));
    (**(code **)(*(int *)puVar4[0x1b] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_0_01ae639c + iVar3));
    FUN_00508110(puVar4[0x1b]);
    iVar3 = iVar3 + 4;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0x24);
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 8;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x250) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x250) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"POS_info0_0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x250));
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 9;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x254) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x254) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"ACT_sys0_0");
  (**(code **)(**(int **)(in_ECX + 0x254) + 0x54))(*(undefined4 *)(in_ECX + 0x160),"POS_info0_0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x254));
  puVar4 = (undefined4 *)(in_ECX + 600);
  iVar3 = 0;
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 10;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_sys0_0_01ae64e0 + iVar3));
    (**(code **)(*(int *)*puVar4 + 0x54))(*(undefined4 *)(in_ECX + 0x160),"ACT_sys0_0");
    FUN_00508110(*puVar4);
    iVar1 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 0xb;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    puVar4[0x20] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x20] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_SYS_info0_0_01ae650c + iVar3));
    (**(code **)(*(int *)puVar4[0x20] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_sys0_0_01ae64e0 + iVar3));
    FUN_00508110(puVar4[0x20]);
    iVar3 = iVar3 + 4;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0x2c);
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x284) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x284) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"POS_com0_0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x284));
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x288) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x288) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"ACT_sys0_1");
  (**(code **)(**(int **)(in_ECX + 0x288) + 0x54))(*(undefined4 *)(in_ECX + 0x160),"POS_com0_0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x288));
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x28c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x28c) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"POS_sys0_c0");
  (**(code **)(**(int **)(in_ECX + 0x28c) + 0x54))(*(undefined4 *)(in_ECX + 0x160),"ACT_sys0_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x28c));
  iVar3 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 0xf;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x304) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x304) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"SYS_com0_0");
  (**(code **)(**(int **)(in_ECX + 0x304) + 0x54))(*(undefined4 *)(in_ECX + 0x160),"POS_sys0_c0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x304));
  ExceptionList = local_10;
  return;
}

