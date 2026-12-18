// rea decompile_all
// name: FUN_0050d9f0
// address: 0x50d9f0
// body: available
// range: 0x50d9f0-0x50df2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050d9f0(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_b0 [20];
  int local_9c;
  char *local_98 [4];
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_54 [4];
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_54 + 0x14);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f04f3f;
  local_1c = ExceptionList;
  puVar3 = (undefined4 *)(in_ECX + 0xd4);
  local_24 = 4;
  ExceptionList = &local_1c;
  do {
    local_30 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0;
    if (local_30 == (char *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x1c))(0);
    (**(code **)(*(int *)*puVar3 + 0x3c))(0);
    puVar3 = puVar3 + 1;
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_plt00");
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_plt01");
  (**(code **)(**(int **)(in_ECX + 0xdc) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_plt02");
  (**(code **)(**(int **)(in_ECX + 0xe0) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_charaB00");
  puVar3 = (undefined4 *)(in_ECX + 0xe4);
  local_24 = 3;
  do {
    local_30 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 1;
    if (local_30 == (char *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x1c))(1);
    puVar3 = puVar3 + 1;
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  (**(code **)(**(int **)(in_ECX + 0xe4) + 0x5c))(*(undefined4 *)(in_ECX + 0x30),"POS_L");
  (**(code **)(**(int **)(in_ECX + 0xe8) + 0x5c))(*(undefined4 *)(in_ECX + 0x30),"POS_R");
  (**(code **)(**(int **)(in_ECX + 0xec) + 0x5c))(*(undefined4 *)(in_ECX + 0x30),"POS_C");
  if (*(undefined4 **)(in_ECX + 0xd0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xd0))();
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  uVar2 = FUN_004040e0(0,0xffffffff,0,0);
  uVar8 = 0;
  uVar7 = 0;
  *(undefined4 *)(in_ECX + 0xd0) = uVar2;
  uVar2 = FUN_007db800(0,0);
  FUN_004038d0(uVar2,uVar7,uVar8);
  puVar3 = (undefined4 *)FUN_004040e0(0,0xffffffff,0,0);
  uVar8 = 0;
  uVar7 = 0;
  local_28 = puVar3;
  uVar2 = FUN_007db800(0,0);
  FUN_004038d0(uVar2,uVar7,uVar8);
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0xd4) + 0x6c))();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x40))();
    if (piVar1 != (int *)0x0) {
      local_30 = (char *)(**(code **)(*piVar1 + 0x50))();
      if (local_30 != (char *)0x0) {
        local_2c = FUN_00403dd0();
        iVar4 = FUN_00403dd0();
        if ((0 < iVar4) && (iVar4 < local_2c)) {
          FUN_00403a00();
          iVar4 = 0;
          if (0 < local_2c) {
            do {
              local_24 = FUN_00508450(iVar4);
              iVar5 = FUN_00496820(0);
              if (*(uint *)(in_ECX + 0x20) < 0x6d) {
                if (iVar4 == 0) {
                }
                else {
                  iVar5 = local_24;
                }
              }
              else if (iVar4 == 1) {
              }
              else {
                iVar5 = local_24;
              }
              FUN_00403e50(iVar5);
              iVar4 = iVar4 + 1;
            } while (iVar4 < local_2c);
          }
          puVar3 = local_28;
        }
      }
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)();
  }
  local_54[0] = "ACT_aura01_0";
  local_54[1] = "ACT_aura01_1";
  local_54[2] = "ACT_aura01_2";
  local_54[3] = "ACT_aura01_3";
  local_44 = "ACT_aura01_4";
  local_40 = "ACT_aura01_5";
  local_3c = "ACT_aura01_6";
  local_38 = "ACT_hit00";
  local_34 = "ACT_hit01";
  local_28 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)(in_ECX + 0xf0);
  do {
    local_30 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 2;
    if (local_30 == (char *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x1c))(0);
    (**(code **)(*(int *)*puVar3 + 0x5c))(*(undefined4 *)(in_ECX + 0x30),local_54[(int)local_28]);
    local_28 = (undefined4 *)((int)local_28 + 1);
    puVar3 = puVar3 + 1;
  } while ((int)local_28 < 9);
  local_98[0] = "EF_aura01_Ba_0";
  local_98[1] = "EF_aura01_Bb_0";
  local_98[2] = "EF_aura01_Bc_0";
  local_98[3] = "EF_aura01_Bd_0";
  local_88 = "EF_aura01_Be_0";
  local_84 = "EF_aura01_Bf_0";
  local_80 = "EF_aura01_Bg_0";
  local_7c = "EF_aura01_Bh_0";
  local_78 = "EF_aura01_La_0";
  local_74 = "EF_aura01_Lb_0";
  local_70 = "EF_aura01_Lc_0";
  local_6c = "EF_aura01_Ld_0";
  local_68 = "EF_aura01_Ra_0";
  local_64 = "EF_aura01_Rb_0";
  local_60 = "EF_aura01_Rc_0";
  local_5c = "EF_aura01_Rd_0";
  local_2c = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x114);
  local_24 = in_ECX + 0xf0;
  do {
    local_30 = local_54[local_2c];
    local_28 = (undefined4 *)0x0;
    do {
      local_9c = FUN_004046a0(0x160,0,0xffffffff,0);
      local_14 = 3;
      if (local_9c == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_005468a0();
      }
      *puVar3 = piVar1;
      local_14 = 0xffffffff;
      (**(code **)(*piVar1 + 4))();
      (**(code **)(*(int *)*puVar3 + 0x5c))(*(undefined4 *)(in_ECX + 0x30),local_98[(int)local_28]);
      (**(code **)(*(int *)*puVar3 + 0x54))(*(undefined4 *)(in_ECX + 0x30),local_30);
      (**(code **)(*(int *)*puVar3 + 0x1c))(0);
      FUN_00509f90(1);
      FUN_0050a000(1);
      FUN_00508110(*puVar3);
      local_28 = (undefined4 *)((int)local_28 + 1);
      puVar3 = puVar3 + 1;
    } while ((int)local_28 < 0x10);
    local_24 = local_24 + 4;
    local_2c = local_2c + 1;
  } while (local_2c < 7);
  local_24 = in_ECX + 0xd4;
  puVar3 = (undefined4 *)(in_ECX + 0x2f0);
  local_28 = (undefined4 *)0x4;
  do {
    puVar6 = (undefined4 *)FUN_00540b60(local_b0);
    local_24 = local_24 + 4;
    *puVar3 = *puVar6;
    puVar3[1] = puVar6[1];
    puVar3[2] = puVar6[2];
    puVar3[3] = puVar6[3];
    puVar3 = puVar3 + 4;
    local_28 = (undefined4 *)((int)local_28 + -1);
  } while (local_28 != (undefined4 *)0x0);
  FUN_00508f10();
  ExceptionList = local_1c;
  return;
}

