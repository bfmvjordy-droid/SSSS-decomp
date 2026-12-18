// rea decompile_all
// name: FUN_005bb710
// address: 0x5bb710
// body: available
// range: 0x5bb710-0x5bbee9 inclusive
// range: 0x5bbef0-0x5bc127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005bb710(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char local_458 [48];
  char local_428 [48];
  char local_3f8 [48];
  char local_3c8 [48];
  char local_398 [48];
  char local_368 [48];
  char local_338 [48];
  char local_308 [48];
  char local_2d8 [48];
  char local_2a8 [48];
  char local_278 [48];
  char local_248 [48];
  char local_218 [48];
  char local_1e8 [48];
  undefined4 local_1b8;
  undefined4 local_1b4;
  char *local_1b0;
  char *local_1ac;
  char *local_1a8;
  char *local_1a4;
  char *local_1a0;
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  char *local_18c;
  char *local_188;
  char *local_184;
  char *local_180;
  char *local_17c;
  undefined4 *local_178 [4];
  undefined4 *local_168;
  undefined4 *local_164;
  undefined4 local_160 [4];
  undefined4 local_150;
  undefined4 local_14c;
  char *local_148 [72];
  int local_28;
  int *local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0cc88;
  local_10 = ExceptionList;
  local_148[0x16] = "ACT_win_l";
  local_148[0x17] = "ACT_win_s";
  local_148[2] = "ACT_win_l_nrm";
  local_148[3] = "ACT_win_s_nrm";
  local_148[0x40] = "ACT_win_l_cart";
  local_148[0x41] = "ACT_win_s_cart";
  local_148[0x3c] = "TXT_lr_l_category";
  local_148[0x3d] = "TXT_lr_s_category";
  local_148[0x1c] = "TXT_lr_l_sort";
  local_148[0x1d] = "TXT_lr_s_sort";
  local_148[0x1e] = "POS_lr_l_c";
  local_148[0x1f] = "POS_lr_s_c";
  local_148[0x38] = "POS_lr_l_l";
  local_148[0x39] = "POS_lr_s_l";
  local_148[0x18] = "POS_lr_l_r";
  local_148[0x19] = "POS_lr_s_r";
  local_148[0x34] = "IMG_lr_l_l1";
  local_148[0x35] = "IMG_lr_s_l1";
  local_148[0x14] = "IMG_lr_l_l1_ef";
  local_148[0x15] = "IMG_lr_s_l1_ef";
  local_148[0x30] = "IMG_lr_l_l2_ef";
  local_148[0x31] = "IMG_lr_s_l2_ef";
  local_148[0x10] = "IMG_lr_l_r1";
  local_148[0x11] = "IMG_lr_s_r1";
  local_148[0x2c] = "IMG_lr_l_r1_ef";
  local_148[0x2d] = "IMG_lr_s_r1_ef";
  local_148[0xc] = "IMG_lr_l_r2_ef";
  local_148[0xd] = "IMG_lr_s_r2_ef";
  local_148[0x1a] = "POS_scr_l";
  local_148[0x1b] = "POS_scr_s";
  local_148[0xe] = "IMG_scr_l_arw_up";
  local_148[0xf] = "IMG_scr_s_arw_up";
  local_148[0] = "IMG_scr_l_arw_dw";
  local_148[1] = "IMG_scr_s_arw_dw";
  local_148[0x20] = "IMG_scr_l_ef_up";
  local_148[0x21] = "IMG_scr_s_ef_up";
  local_148[4] = "IMG_scr_l_ef_dw";
  local_148[5] = "IMG_scr_s_ef_dw";
  local_148[0x24] = "IMG_scr_l_icn";
  local_148[0x25] = "IMG_scr_s_icn";
  local_148[6] = "POS_item_l_%d";
  local_148[7] = "POS_item_s_%d";
  local_148[0x46] = "POS_item_l_l_%d";
  local_148[0x47] = "POS_item_s_l_%d";
  local_148[10] = "POS_item_l_r_%d";
  local_148[0xb] = "POS_item_s_r_%d";
  local_148[0x12] = "TXT_item_l_name_%d";
  local_148[0x13] = "TXT_item_s_name_%d";
  local_148[0x44] = "TXT_item_l_money_%d";
  local_148[0x45] = "TXT_item_s_money_%d";
  local_148[0x42] = "IMG_item_l_icn_new_%d";
  local_148[0x43] = "IMG_item_s_icn_new_%d";
  local_148[0x3e] = "IMG_item_l_icn_face_%d";
  local_148[0x3f] = "IMG_item_s_icn_face_%d";
  local_148[0x3a] = "IMG_item_l_icn_item_%d";
  local_148[0x3b] = "IMG_item_s_icn_item_%d";
  local_148[0x36] = "IMG_item_l_icn_stg_%d";
  local_148[0x37] = "IMG_item_s_icn_stg_%d";
  local_148[0x32] = "IMG_item_l_icn_bgm_%d";
  local_148[0x33] = "IMG_item_s_icn_bgm_%d";
  local_148[0x2e] = "IMG_item_l_base_ef_l_%d";
  local_148[0x2f] = "IMG_item_s_base_ef_l_%d";
  local_148[0x2a] = "IMG_item_l_base_ef_r_%d";
  local_148[0x2b] = "IMG_item_s_base_ef_r_%d";
  local_148[0x26] = "IMG_item_l_base_ef_c_%d";
  local_148[0x27] = "IMG_item_s_base_ef_c_%d";
  local_148[0x22] = "IMG_item_l_icn_cost_%d";
  local_148[0x23] = "IMG_item_s_icn_cost_%d";
  puVar6 = (undefined4 *)(in_ECX + 0x164);
  iVar4 = 0;
  ExceptionList = &local_10;
  local_28 = in_ECX;
  do {
    local_1c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (local_1c == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar6[-1] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar6[-1] + 0x5c))(param_1,*(undefined4 *)((int)local_148 + iVar4 + 0x58))
    ;
    FUN_00508110(puVar6[-1]);
    local_1c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (local_1c == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar6 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar6 + 0x5c))(param_1,*(undefined4 *)((int)local_148 + iVar4 + 8));
    local_14 = (undefined4 *)(*(int *)*puVar6 + 0x58);
    uVar2 = FUN_0053fc20();
    (*(code *)*local_14)(param_1,uVar2);
    FUN_00508110(*puVar6);
    local_1c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (local_1c == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar6[1] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar6[1] + 0x5c))(param_1,*(undefined4 *)((int)local_148 + iVar4 + 0x100))
    ;
    local_14 = (undefined4 *)(*(int *)puVar6[1] + 0x58);
    uVar2 = FUN_0053fc20();
    (*(code *)*local_14)(param_1,uVar2);
    FUN_00508110(puVar6[1]);
    local_1c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (local_1c == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*piVar1 + 0x5c))(param_1,*(undefined4 *)((int)local_148 + iVar4 + 0x78));
    local_14 = (undefined4 *)(*piVar1 + 0x58);
    uVar2 = FUN_0053fc20();
    (*(code *)*local_14)(param_1,uVar2);
    FUN_00508110(piVar1);
    local_1c = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 4;
    if (local_1c == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    puVar6[2] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar6[2] + 0x5c))(param_1,*(undefined4 *)((int)local_148 + iVar4 + 0xf0));
    local_14 = (undefined4 *)(*(int *)puVar6[2] + 0x58);
    uVar2 = FUN_0053fc20();
    (*(code *)*local_14)(param_1,uVar2);
    FUN_00508110(puVar6[2]);
    FUN_00542d50(1);
    FUN_00542de0(1);
    local_1c = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 5;
    if (local_1c == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    puVar6[3] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar6[3] + 0x5c))(param_1,*(undefined4 *)((int)local_148 + iVar4 + 0x70));
    local_14 = (undefined4 *)(*(int *)puVar6[3] + 0x58);
    uVar2 = FUN_0053fc20();
    (*(code *)*local_14)(param_1,uVar2);
    FUN_00508110(puVar6[3]);
    FUN_00542d50(1);
    FUN_00542de0(1);
    FUN_00543450(&DAT_01ee3654);
    local_148[8] = (char *)(puVar6 + 4);
    local_148[9] = (char *)(puVar6 + 5);
    local_148[0x28] = (char *)*(undefined4 *)((int)local_148 + iVar4 + 0xe0);
    local_148[0x29] = (char *)*(undefined4 *)((int)local_148 + iVar4 + 0x60);
    local_178[0] = puVar6 + 6;
    local_178[1] = puVar6 + 7;
    local_178[2] = puVar6 + 8;
    local_178[3] = puVar6 + 9;
    local_168 = puVar6 + 10;
    local_164 = puVar6 + 0xb;
    local_160[0] = *(undefined4 *)((int)local_148 + iVar4 + 0xd0);
    local_160[3] = *(undefined4 *)((int)local_148 + iVar4 + 0x40);
    local_160[1] = *(undefined4 *)((int)local_148 + iVar4 + 0x50);
    local_150 = *(undefined4 *)((int)local_148 + iVar4 + 0xb0);
    local_160[2] = *(undefined4 *)((int)local_148 + iVar4 + 0xc0);
    local_14c = *(undefined4 *)((int)local_148 + iVar4 + 0x30);
    local_14 = (undefined4 *)0x0;
    local_20 = 0;
    do {
      local_1c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 6;
      if (local_1c == (undefined4 *)0x0) {
        local_24 = (int *)0x0;
      }
      else {
        local_24 = (int *)FUN_005468a0();
      }
      piVar1 = local_24;
      local_8 = 0xffffffff;
      (**(code **)(*local_24 + 4))();
      (**(code **)(*piVar1 + 0x5c))(param_1,*(undefined4 *)((int)local_148 + local_20 + 0xa0));
      local_18 = (undefined4 *)(*piVar1 + 0x58);
      uVar2 = FUN_0053fc20();
      (*(code *)*local_18)(param_1,uVar2);
      FUN_00508110(piVar1);
      **(undefined4 **)((int)local_148 + local_20 + 0x20) = piVar1;
      local_18 = local_14;
      local_14 = (undefined4 *)0x3;
      do {
        local_1c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
        local_8 = 7;
        if (local_1c == (undefined4 *)0x0) {
          piVar1 = (int *)0x0;
        }
        else {
          piVar1 = (int *)FUN_005468a0();
        }
        local_8 = 0xffffffff;
        (**(code **)(*piVar1 + 4))();
        (**(code **)(*piVar1 + 0x5c))(param_1,*(undefined4 *)((int)local_160 + (int)local_18));
        local_1c = (undefined4 *)(*piVar1 + 0x58);
        uVar2 = FUN_0053fc20();
        (*(code *)*local_1c)(param_1,uVar2);
        FUN_00508110(piVar1);
        puVar3 = local_18 + 1;
        local_14 = (undefined4 *)((int)local_14 + -1);
        **(undefined4 **)((int)local_178 + (int)local_18) = piVar1;
        local_18 = puVar3;
      } while (local_14 != (undefined4 *)0x0);
      local_20 = local_20 + 4;
      local_14 = puVar3;
    } while (local_20 < 8);
    FUN_005b6160(param_1,puVar6[-1],*(undefined4 *)((int)local_148 + iVar4 + 0x68),
                 *(undefined4 *)((int)local_148 + iVar4 + 0x38),
                 *(undefined4 *)((int)local_148 + iVar4),
                 *(undefined4 *)((int)local_148 + iVar4 + 0x80),
                 *(undefined4 *)((int)local_148 + iVar4 + 0x10),
                 *(undefined4 *)((int)local_148 + iVar4 + 0x90));
    iVar5 = 0;
    local_18 = puVar6 + 0x15;
    do {
      sprintf(local_308,*(char **)((int)local_148 + iVar4 + 0x18),iVar5);
      sprintf(local_458,*(char **)((int)local_148 + iVar4 + 0x118),iVar5);
      sprintf(local_248,*(char **)((int)local_148 + iVar4 + 0x28),iVar5);
      sprintf(local_368,*(char **)((int)local_148 + iVar4 + 0x48),iVar5);
      sprintf(local_2a8,*(char **)((int)local_148 + iVar4 + 0x110),iVar5);
      sprintf(local_428,*(char **)((int)local_148 + iVar4 + 0x108),iVar5);
      sprintf(local_1e8,*(char **)((int)local_148 + iVar4 + 0xf8),iVar5);
      sprintf(local_3c8,*(char **)((int)local_148 + iVar4 + 0xe8),iVar5);
      sprintf(local_218,*(char **)((int)local_148 + iVar4 + 0xd8),iVar5);
      sprintf(local_278,*(char **)((int)local_148 + iVar4 + 200),iVar5);
      sprintf(local_2d8,*(char **)((int)local_148 + iVar4 + 0xb8),iVar5);
      sprintf(local_338,*(char **)((int)local_148 + iVar4 + 0xa8),iVar5);
      sprintf(local_398,*(char **)((int)local_148 + iVar4 + 0x98),iVar5);
      sprintf(local_3f8,*(char **)((int)local_148 + iVar4 + 0x88),iVar5);
      local_1b4 = puVar6[-1];
      local_1b8 = param_1;
      local_1ac = local_458;
      local_1a8 = local_248;
      local_1b0 = local_308;
      local_1a0 = local_2a8;
      local_19c = local_428;
      local_1a4 = local_368;
      local_194 = local_3c8;
      local_190 = local_218;
      local_198 = local_1e8;
      local_188 = local_2d8;
      local_184 = local_338;
      local_18c = local_278;
      local_17c = local_3f8;
      local_180 = local_398;
      FUN_005bab80(&local_1b8);
      local_18 = local_18 + 0x19;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 7);
    iVar4 = iVar4 + 4;
    puVar6 = puVar6 + 0xc5;
  } while (iVar4 < 8);
  *(undefined4 *)(local_28 + 0x788) = 1;
  FUN_005bb370(0);
  ExceptionList = local_10;
  return;
}

