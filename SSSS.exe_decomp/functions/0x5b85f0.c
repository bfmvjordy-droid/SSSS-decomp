// rea decompile_all
// name: FUN_005b85f0
// address: 0x5b85f0
// body: available
// range: 0x5b85f0-0x5b93d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b85f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined1 local_40 [4];
  float local_3c;
  float local_38;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0ca0e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  puVar2 = (undefined4 *)(in_ECX + 0x188);
  local_24 = 0;
  do {
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[-8] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[-8] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0POS_id_1_01ae6564 + local_24));
    FUN_00508110(puVar2[-8]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 1;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[-4] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[-4] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_1_01ae6574 + local_24));
    (**(code **)(*(int *)puVar2[-4] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0POS_id_1_01ae6564 + local_24));
    FUN_00508110(puVar2[-4]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 2;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar2 = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar2 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0CSR_plt1_id0_off_01ae6584 + local_24));
    (**(code **)(*(int *)*puVar2 + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_1_01ae6574 + local_24));
    FUN_00508110(*puVar2);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 3;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[4] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[4] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_id0_1_01ae65b4 + local_24));
    (**(code **)(*(int *)puVar2[4] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_1_01ae6574 + local_24));
    FUN_00508110(puVar2[4]);
    local_28 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_14 = 4;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    puVar2[0x30] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x30] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_SYS_id0_1_01ae6624 + local_24));
    (**(code **)(*(int *)puVar2[0x30] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_id0_1_01ae65b4 + local_24));
    FUN_00508110(puVar2[0x30]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 5;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[8] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[8] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ICN_id0_1_0_01ae65c4 + local_24));
    (**(code **)(*(int *)puVar2[8] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_1_01ae6574 + local_24));
    FUN_00508110(puVar2[8]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 6;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[0xc] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0xc] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ICN_id0_1_2_01ae65e4 + local_24));
    (**(code **)(*(int *)puVar2[0xc] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_1_01ae6574 + local_24));
    FUN_00508110(puVar2[0xc]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 7;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[0x10] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x10] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_TXT_id0_1_0_01ae65f4 + local_24));
    (**(code **)(*(int *)puVar2[0x10] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_id0_1_01ae6574 + local_24));
    FUN_00508110(puVar2[0x10]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 8;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[0x17] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x17] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0POS_re_1_01ae6604 + local_24));
    FUN_00508110(puVar2[0x17]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 9;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[0x1b] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x1b] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_PLT_re0_1_01ae6614 + local_24));
    (**(code **)(*(int *)puVar2[0x1b] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0POS_re_1_01ae6604 + local_24));
    FUN_00508110(puVar2[0x1b]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 10;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[0x1f] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x1f] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_re0_1_01ae6634 + local_24));
    (**(code **)(*(int *)puVar2[0x1f] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_0POS_re_1_01ae6604 + local_24));
    FUN_00508110(puVar2[0x1f]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xb;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[0x23] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x23] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_sys0_r1L_01ae6644 + local_24));
    (**(code **)(*(int *)puVar2[0x23] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_re0_1_01ae6634 + local_24));
    FUN_00508110(puVar2[0x23]);
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xc;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar2[0x27] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x27] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_sys0_r1R_01ae6654 + local_24));
    (**(code **)(*(int *)puVar2[0x27] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_ACT_re0_1_01ae6634 + local_24));
    FUN_00508110(puVar2[0x27]);
    local_28 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_14 = 0xd;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    puVar2[0x35] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x35] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_SYS_re0_1L_01ae6664 + local_24));
    (**(code **)(*(int *)puVar2[0x35] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_sys0_r1L_01ae6644 + local_24));
    FUN_00508110(puVar2[0x35]);
    local_28 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_14 = 0xe;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    puVar2[0x39] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar2[0x39] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_SYS_re0_1R_01ae6674 + local_24));
    (**(code **)(*(int *)puVar2[0x39] + 0x54))
              (*(undefined4 *)(in_ECX + 0x160),
               *(undefined4 *)((int)&PTR_s_POS_sys0_r1R_01ae6654 + local_24));
    FUN_00508110(puVar2[0x39]);
    local_24 = local_24 + 4;
    puVar2 = puVar2 + 1;
  } while (local_24 < 0x10);
  if ((param_3 != 0) || (param_4 != 0)) {
    local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xf;
    if (local_28 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x234) = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x234) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"ALL_on_sel01")
    ;
    FUN_00508110(*(undefined4 *)(in_ECX + 0x234));
    FUN_00540b60(local_40);
    local_3c = (float)param_3;
    local_38 = (float)param_4;
    (**(code **)(**(int **)(in_ECX + 0x234) + 0x34))(local_40);
    puVar2 = (undefined4 *)(in_ECX + 0x1e4);
    local_24 = 4;
    do {
      (**(code **)(*(int *)puVar2[-0x1f] + 0x54))(*(undefined4 *)(in_ECX + 0x160),"ALL_on_sel01");
      (**(code **)(*(int *)*puVar2 + 0x54))(*(undefined4 *)(in_ECX + 0x160),"ALL_on_sel01");
      if (param_4 != 0) {
        (**(code **)(*(int *)puVar2[0x19] + 0x20))(3);
        (**(code **)(*(int *)puVar2[0x1e] + 0x20))(3);
        (**(code **)(*(int *)puVar2[0x22] + 0x20))(3);
      }
      puVar2 = puVar2 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x10;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d8) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"POS_com0_0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d8));
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x11;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1dc) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"ACT_sys0_1");
  (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x54))(*(undefined4 *)(in_ECX + 0x160),"POS_com0_0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1dc));
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x12;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e0) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"POS_sys0_c0");
  (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x54))(*(undefined4 *)(in_ECX + 0x160),"ACT_sys0_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e0));
  local_28 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x13;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 600) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 600) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"SYS_com0_0");
  (**(code **)(**(int **)(in_ECX + 600) + 0x54))(*(undefined4 *)(in_ECX + 0x160),"POS_sys0_c0");
  FUN_00508110(*(undefined4 *)(in_ECX + 600));
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x14;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x238) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x238) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_POS_win1_0_01ae6684);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x238));
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x15;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x23c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x23c) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_ACT_win1_0_01ae6688);
  (**(code **)(**(int **)(in_ECX + 0x23c) + 0x54))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_POS_win1_0_01ae6684);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x23c));
  local_28 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x16;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x27c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x27c) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_SYS_win1_0_01ae668c);
  (**(code **)(**(int **)(in_ECX + 0x27c) + 0x54))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_ACT_win1_0_01ae6688);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x27c));
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x17;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x240) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x240) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_POS_time1_0_01ae6690);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x240));
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x18;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x244) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x244) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_ACT_time1_0_01ae6694);
  (**(code **)(**(int **)(in_ECX + 0x244) + 0x54))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_POS_time1_0_01ae6690);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x244));
  local_28 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x19;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x280) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x280) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_SYS_time1_0_01ae6698);
  (**(code **)(**(int **)(in_ECX + 0x280) + 0x54))
            (*(undefined4 *)(in_ECX + 0x160),PTR_s_ACT_time1_0_01ae6694);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x280));
  ExceptionList = local_1c;
  return;
}

