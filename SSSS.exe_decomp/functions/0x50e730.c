// rea decompile_all
// name: FUN_0050e730
// address: 0x50e730
// body: available
// range: 0x50e730-0x50e9ec inclusive
// range: 0x50e9f0-0x50ef79 inclusive
// range: 0x50ef80-0x50f40c inclusive
// range: 0x50f410-0x50f56c inclusive
// range: 0x50f570-0x50f6d5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050e730(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  char *local_e0 [10];
  char *local_b8 [4];
  char *local_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  char *local_90;
  char *local_8c;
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
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40 [4];
  int local_30;
  int local_2c;
  char *local_28;
  undefined4 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_b8 + 0x2d);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f050f2;
  local_1c = ExceptionList;
  uVar1 = *(uint *)(in_ECX + 0x20);
  if ((uVar1 == 0) || (0x18 < uVar1)) {
    if ((uVar1 < 0x19) || (0x22 < uVar1)) {
      if ((uVar1 < 0x23) || (0x2c < uVar1)) {
        if (uVar1 == 0) {
          ExceptionList = &local_1c;
          *(undefined4 *)(in_ECX + 0x2e4) = 3;
        }
        else {
          ExceptionList = &local_1c;
          if (uVar1 == 0x2d) {
            ExceptionList = &local_1c;
            *(undefined4 *)(in_ECX + 0x2e4) = 4;
          }
        }
      }
      else {
        ExceptionList = &local_1c;
        *(undefined4 *)(in_ECX + 0x2e4) = 2;
      }
    }
    else {
      ExceptionList = &local_1c;
      *(undefined4 *)(in_ECX + 0x2e4) = 1;
    }
  }
  else {
    ExceptionList = &local_1c;
    *(undefined4 *)(in_ECX + 0x2e4) = 0;
  }
  local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0;
  if (local_28 == (char *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xd4) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_bg00");
  iVar4 = *(int *)(in_ECX + 0x2e4);
  if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
    puVar6 = (undefined4 *)(in_ECX + 0xd8);
    local_24 = (undefined4 *)0x2;
    do {
      local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_14 = 1;
      if (local_28 == (char *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      *puVar6 = piVar2;
      local_14 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      (**(code **)(*(int *)*puVar6 + 0x1c))(1);
      puVar6 = puVar6 + 1;
      local_24 = (undefined4 *)((int)local_24 + -1);
    } while (local_24 != (undefined4 *)0x0);
    (**(code **)(**(int **)(in_ECX + 0xd8) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_des00up");
    (**(code **)(**(int **)(in_ECX + 0xdc) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"POS_des00dw");
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 2;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0xf4) = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(**(int **)(in_ECX + 0xf4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"ACT_name00");
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 3;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0xf8) = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(**(int **)(in_ECX + 0xf8) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"TXT_name00");
    (**(code **)(**(int **)(in_ECX + 0xf8) + 0x54))(*(undefined4 *)(in_ECX + 0x2c),"ACT_name00");
    FUN_00508110(*(undefined4 *)(in_ECX + 0xf8));
    local_7c = "POS_oth00";
    local_78 = "EF_bg00";
    local_74 = "EF_moya00L";
    local_70 = "EF_moya00R";
    local_6c = "PLT_name00";
    local_68 = "POS_oth01";
    local_64 = "EF_bg01";
    local_60 = "EF_moya01L";
    local_5c = "EF_moya01R";
    local_58 = "PLT_name01";
    local_54 = "POS_oth02";
    local_50 = "EF_bg02";
    local_4c = "EF_moya02L";
    local_48 = "EF_moya02R";
    local_44 = "PLT_name02";
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 4;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0xe0) = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(**(int **)(in_ECX + 0xe0) + 0x5c))
              (*(undefined4 *)(in_ECX + 0x2c),local_b8[*(int *)(in_ECX + 0x2e4) * 5 + 0xf]);
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 5;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0xe4) = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(**(int **)(in_ECX + 0xe4) + 0x5c))
              (*(undefined4 *)(in_ECX + 0x2c),local_b8[*(int *)(in_ECX + 0x2e4) * 5 + 0x10]);
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 6;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0xe8) = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(**(int **)(in_ECX + 0xe8) + 0x5c))
              (*(undefined4 *)(in_ECX + 0x2c),local_b8[*(int *)(in_ECX + 0x2e4) * 5 + 0x11]);
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 7;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0xec) = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(**(int **)(in_ECX + 0xec) + 0x5c))
              (*(undefined4 *)(in_ECX + 0x2c),local_b8[*(int *)(in_ECX + 0x2e4) * 5 + 0x12]);
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 8;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0xf0) = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    piVar2 = *(int **)(in_ECX + 0xf0);
    pcVar5 = local_b8[*(int *)(in_ECX + 0x2e4) * 5 + 0x13];
  }
  else {
    if (iVar4 == 3) {
      local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_14 = 9;
      if (local_28 == (char *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      *(int **)(in_ECX + 0x294) = piVar2;
      local_14 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      (**(code **)(**(int **)(in_ECX + 0x294) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_bg_moya")
      ;
      puVar6 = (undefined4 *)(in_ECX + 0x298);
      local_24 = (undefined4 *)0x2;
      do {
        local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
        local_14 = 10;
        if (local_28 == (char *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_005468a0();
        }
        *puVar6 = piVar2;
        local_14 = 0xffffffff;
        (**(code **)(*piVar2 + 4))();
        puVar6 = puVar6 + 1;
        local_24 = (undefined4 *)((int)local_24 + -1);
      } while (local_24 != (undefined4 *)0x0);
      (**(code **)(**(int **)(in_ECX + 0x298) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_moya_0");
      (**(code **)(**(int **)(in_ECX + 0x29c) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_moya_1");
      puVar6 = (undefined4 *)(in_ECX + 0x2a0);
      local_24 = (undefined4 *)0x4;
      do {
        local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
        local_14 = 0xb;
        if (local_28 == (char *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_005468a0();
        }
        *puVar6 = piVar2;
        local_14 = 0xffffffff;
        (**(code **)(*piVar2 + 4))();
        puVar6 = puVar6 + 1;
        local_24 = (undefined4 *)((int)local_24 + -1);
      } while (local_24 != (undefined4 *)0x0);
      (**(code **)(**(int **)(in_ECX + 0x2a0) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"EF_moya_a0");
      (**(code **)(**(int **)(in_ECX + 0x2a4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"EF_moya_a1");
      (**(code **)(**(int **)(in_ECX + 0x2a8) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"EF_moya_a2");
      (**(code **)(**(int **)(in_ECX + 0x2ac) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"EF_moya_a3");
      puVar6 = (undefined4 *)(in_ECX + 0x2b0);
      local_24 = (undefined4 *)0x6;
      do {
        local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
        local_14 = 0xc;
        if (local_28 == (char *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_005468a0();
        }
        *puVar6 = piVar2;
        local_14 = 0xffffffff;
        (**(code **)(*piVar2 + 4))();
        puVar6 = puVar6 + 1;
        local_24 = (undefined4 *)((int)local_24 + -1);
      } while (local_24 != (undefined4 *)0x0);
      (**(code **)(**(int **)(in_ECX + 0x2b0) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_star_00")
      ;
      (**(code **)(**(int **)(in_ECX + 0x2b4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_star_01")
      ;
      (**(code **)(**(int **)(in_ECX + 0x2b8) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_star_02")
      ;
      (**(code **)(**(int **)(in_ECX + 700) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_star_03");
      (**(code **)(**(int **)(in_ECX + 0x2c0) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_star_04")
      ;
      (**(code **)(**(int **)(in_ECX + 0x2c4) + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),"IMG_star_05")
      ;
      goto LAB_0050eea5;
    }
    if (iVar4 != 4) goto LAB_0050eea5;
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xd;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x294) = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    piVar2 = *(int **)(in_ECX + 0x294);
    pcVar5 = "BG12";
  }
  (**(code **)(*piVar2 + 0x5c))(*(undefined4 *)(in_ECX + 0x2c),pcVar5);
LAB_0050eea5:
  if (*(undefined4 **)(in_ECX + 0xd0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xd0))();
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  uVar3 = FUN_004040e0(0,0xffffffff,0,0);
  uVar8 = 0;
  uVar7 = 0;
  *(undefined4 *)(in_ECX + 0xd0) = uVar3;
  uVar3 = FUN_007db800(0,0);
  FUN_004038d0(uVar3,uVar7,uVar8);
  local_24 = (undefined4 *)FUN_004040e0(0,0xffffffff,0,0);
  uVar8 = 0;
  uVar7 = 0;
  uVar3 = FUN_007db800(0,0);
  FUN_004038d0(uVar3,uVar7,uVar8);
  piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 0xd4) + 0x6c))();
  if (((piVar2 != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*piVar2 + 0x40))(), piVar2 != (int *)0x0)) &&
     (local_30 = (**(code **)(*piVar2 + 0x50))(), local_30 != 0)) {
    local_2c = FUN_00403dd0();
    iVar4 = FUN_00403dd0();
    if ((0 < iVar4) && (iVar4 < local_2c)) {
      FUN_00403a00();
      iVar4 = 0;
      if (0 < local_2c) {
        do {
          local_28 = (char *)FUN_00508450(iVar4);
          pcVar5 = (char *)FUN_00496820(0);
          if (iVar4 == 1) {
          }
          else {
            pcVar5 = local_28;
          }
          FUN_00403e50(pcVar5);
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_2c);
      }
    }
  }
  if (local_24 != (undefined4 *)0x0) {
    (**(code **)*local_24)();
  }
  local_b8[0] = "GAM_black_in";
  local_b8[1] = "GAM_black_out";
  local_b8[2] = "GAM_white_in";
  local_b8[3] = "GAM_white_out";
  local_a8 = "GAM_flash_white";
  local_a4 = "GAM_flash_blue";
  local_a0 = "GAM_flash_gold";
  local_9c = "GAM_flash_red";
  local_98 = "ACT_aura00_0";
  local_94 = "ACT_aura00_1";
  local_90 = "ACT_aura00_2";
  local_8c = "ACT_aura00_3";
  local_88 = "ACT_aura00_4";
  local_84 = "ACT_aura00_5";
  local_80 = "ACT_aura00_6";
  local_7c = "ACT_bale00";
  local_78 = "ACT_expl_0";
  local_74 = "ACT_expl_1";
  local_70 = "ACT_moya_0";
  local_6c = "ACT_moya_1";
  local_68 = "ACT_moya_2";
  local_64 = "ACT_moya_3";
  local_60 = "ACT_1sen_0";
  local_5c = "ACT_1sen_1";
  local_58 = "ACT_1sen_2";
  local_54 = "ACT_1sen_3";
  local_50 = "ACT_1sen_4";
  local_4c = "ACT_1sen_5";
  local_48 = "ACT_1sen_5";
  local_44 = "FADE_BLACK";
  local_24 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)(in_ECX + 0xfc);
  do {
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xe;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar6 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar6 + 0x1c))(0);
    (**(code **)(*(int *)*puVar6 + 0x5c))(*(undefined4 *)(in_ECX + 0x30),local_b8[(int)local_24]);
    local_24 = (undefined4 *)((int)local_24 + 1);
    puVar6 = puVar6 + 1;
  } while ((int)local_24 < 0x1e);
  local_e0[0] = "EF_aura00_0_0";
  local_e0[1] = "EF_aura00_1_0";
  local_e0[2] = "EF_aura00_2_0";
  local_e0[3] = "EF_aura00_3_0";
  local_e0[4] = "EF_aura00_4_0";
  local_2c = 0;
  puVar6 = (undefined4 *)(in_ECX + 0x174);
  do {
    local_28 = local_b8[local_2c + 8];
    local_24 = (undefined4 *)0x0;
    do {
      local_30 = FUN_004046a0(0x160,0,0xffffffff,0);
      local_14 = 0xf;
      if (local_30 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      *puVar6 = piVar2;
      local_14 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      (**(code **)(*(int *)*puVar6 + 0x5c))(*(undefined4 *)(in_ECX + 0x30),local_e0[(int)local_24]);
      (**(code **)(*(int *)*puVar6 + 0x54))(*(undefined4 *)(in_ECX + 0x30),local_28);
      (**(code **)(*(int *)*puVar6 + 0x1c))(0);
      FUN_00509f90(1);
      local_24 = (undefined4 *)((int)local_24 + 1);
      puVar6 = puVar6 + 1;
    } while ((int)local_24 < 5);
    local_2c = local_2c + 1;
  } while (local_2c < 7);
  local_98 = "ACT_bale00a_0";
  local_94 = "ACT_bale00a_1";
  local_90 = "ACT_bale00a_2";
  local_8c = "ACT_bale00a_3";
  local_88 = "ACT_bale00a_4";
  local_84 = "ACT_bale00a_5";
  local_80 = "ACT_bale00a_6";
  local_7c = "ACT_bale00a_7";
  local_78 = "ACT_bale00a_8";
  local_74 = "ACT_bale00b_0";
  local_70 = "ACT_bale00b_1";
  local_6c = "ACT_bale00b_2";
  local_68 = "ACT_bale00b_3";
  local_64 = "ACT_bale00b_4";
  local_60 = "ACT_bale00b_5";
  local_5c = "ACT_bale00b_6";
  local_58 = "ACT_bale00b_7";
  local_54 = "EF_bale01a";
  local_50 = "EF_bale01b";
  local_4c = "EF_bale01c";
  local_48 = "EF_bale01d";
  local_44 = "ACT_bale00c";
  local_24 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)(in_ECX + 0x200);
  do {
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x10;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar6 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar6 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x30),local_b8[(int)local_24 + 8]);
    (**(code **)(*(int *)*puVar6 + 0x54))(*(undefined4 *)(in_ECX + 0x30),"ACT_bale00");
    (**(code **)(*(int *)*puVar6 + 0x1c))(0);
    FUN_00509f90(1);
    local_24 = (undefined4 *)((int)local_24 + 1);
    puVar6 = puVar6 + 1;
  } while ((int)local_24 < 0x16);
  local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x11;
  if (local_28 == (char *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 600) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 600) + 0x5c))(*(undefined4 *)(in_ECX + 0x30),"EF_bale00c");
  (**(code **)(**(int **)(in_ECX + 600) + 0x54))(*(undefined4 *)(in_ECX + 0x30),"ACT_bale00c");
  (**(code **)(**(int **)(in_ECX + 600) + 0x1c))(0);
  FUN_00509f90(1);
  local_40[1] = "EF_moya0_0";
  local_40[2] = "EF_moya1_0";
  local_40[3] = "EF_moya2_0";
  local_2c = 0;
  puVar6 = (undefined4 *)(in_ECX + 0x268);
  do {
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x12;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar6[-3] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar6[-3] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x30),local_b8[local_2c + 0x1f]);
    (**(code **)(*(int *)puVar6[-3] + 0x54))(*(undefined4 *)(in_ECX + 0x30),"ACT_moya_0");
    (**(code **)(*(int *)puVar6[-3] + 0x1c))(0);
    FUN_00509f90(1);
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x13;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar6 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar6 + 0x5c))(*(undefined4 *)(in_ECX + 0x30),local_b8[local_2c + 0x1f]);
    (**(code **)(*(int *)*puVar6 + 0x54))(*(undefined4 *)(in_ECX + 0x30),"ACT_moya_2");
    (**(code **)(*(int *)*puVar6 + 0x1c))(0);
    FUN_00509f90(1);
    local_2c = local_2c + 1;
    puVar6 = puVar6 + 1;
  } while (local_2c < 3);
  local_40[0] = "EF_moya0_1";
  local_40[1] = "EF_moya1_1";
  local_40[2] = "EF_moya2_1";
  local_40[3] = "EF_moya3_1";
  local_e0[1] = "EF_moya0_3";
  local_e0[2] = "EF_moya1_3";
  local_e0[3] = "EF_moya2_3";
  local_e0[4] = "EF_moya3_3";
  puVar6 = (undefined4 *)(in_ECX + 0x284);
  local_2c = 0;
  do {
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x14;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar6[-4] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar6[-4] + 0x5c))
              (*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)((int)local_b8 + local_2c + 0x78));
    (**(code **)(*(int *)puVar6[-4] + 0x54))(*(undefined4 *)(in_ECX + 0x30),"ACT_moya_1");
    (**(code **)(*(int *)puVar6[-4] + 0x1c))(0);
    FUN_00509f90(1);
    local_28 = (char *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x15;
    if (local_28 == (char *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar6 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar6 + 0x5c))
              (*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)((int)local_e0 + local_2c + 4));
    (**(code **)(*(int *)*puVar6 + 0x54))(*(undefined4 *)(in_ECX + 0x30),"ACT_moya_3");
    (**(code **)(*(int *)*puVar6 + 0x1c))(0);
    FUN_00509f90(1);
    local_2c = local_2c + 4;
    puVar6 = puVar6 + 1;
  } while (local_2c < 0x10);
  puVar6 = (undefined4 *)FUN_0053f640(local_e0);
  *(undefined4 *)(in_ECX + 0x2d0) = *puVar6;
  *(undefined4 *)(in_ECX + 0x2d4) = puVar6[1];
  *(undefined4 *)(in_ECX + 0x2d8) = puVar6[2];
  uVar3 = puVar6[3];
  *(undefined4 *)(in_ECX + 0xa0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x2dc) = uVar3;
  FUN_00508f10();
  ExceptionList = local_1c;
  return;
}

