// rea decompile_all
// name: FUN_005c72d0
// address: 0x5c72d0
// body: available
// range: 0x5c72d0-0x5c8730 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c72d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  float local_220 [7];
  char *local_204 [4];
  char *local_1f4;
  char *local_1f0;
  char *local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1e0;
  char *local_1dc;
  char *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc [4];
  char *local_1bc;
  char *local_1b8;
  char *local_1b4;
  char *local_1b0;
  char *local_1ac [4];
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  char *local_18c [4];
  char *local_17c;
  char *local_178;
  char *local_174;
  char *local_170;
  char *local_16c [4];
  char *local_15c;
  char *local_158;
  char *local_154;
  char *local_150;
  char *local_14c [4];
  char *local_13c;
  char *local_138;
  char *local_134;
  char *local_130;
  char *local_12c [4];
  char *local_11c;
  char *local_118;
  char *local_114;
  char *local_110;
  char *local_10c [4];
  char *local_fc;
  char *local_f8;
  char *local_f4;
  char *local_f0;
  char *local_ec [4];
  char *local_dc;
  char *local_d8;
  char *local_d4;
  char *local_d0;
  char *local_cc [4];
  char *local_bc;
  char *local_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac [4];
  char *local_9c;
  char *local_98;
  char *local_94;
  char *local_90;
  char *local_8c [4];
  char *local_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  char *local_6c [4];
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_204 + 0x80);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0d8b7;
  local_1c = ExceptionList;
  local_204[0] = "IMG_vsA";
  local_204[1] = "IMG_vsB";
  local_204[2] = "IMG_vsC";
  local_204[3] = "IMG_vsD";
  local_1f4 = "IMG_vsE";
  local_1f0 = "IMG_vsF";
  local_1ec = "IMG_vsG";
  local_1e8 = "IMG_vsH";
  local_1e4 = "IMG_vsI";
  local_1e0 = "IMG_vsJ";
  local_1dc = "IMG_vsK";
  local_1d8 = "IMG_vsL";
  local_1d4 = "IMG_vsM";
  local_1d0 = "IMG_vsN";
  local_4c = "POS_vsAB";
  local_48 = "POS_vsCD";
  local_44 = "POS_vsEF";
  local_40 = "POS_vsGH";
  local_3c = "POS_vsIJ";
  local_38 = "POS_vsKL";
  local_34 = "POS_vsMN";
  local_6c[0] = "PLT_play00";
  local_6c[1] = "PLT_play01";
  local_6c[2] = "PLT_play02";
  local_6c[3] = "PLT_play03";
  local_5c = "PLT_play04";
  local_58 = "PLT_play05";
  local_54 = "PLT_play06";
  local_50 = "PLT_play07";
  local_ec[0] = "PLT_rnd00";
  local_ec[1] = "PLT_rnd01";
  local_ec[2] = "PLT_rnd02";
  local_ec[3] = "PLT_rnd03";
  local_dc = "PLT_rnd04";
  local_d8 = "PLT_rnd05";
  local_d4 = "PLT_rnd06";
  local_d0 = "PLT_rnd07";
  local_ac[0] = "PLT_lose00";
  local_ac[1] = "PLT_lose01";
  local_ac[2] = "PLT_lose02";
  local_ac[3] = "PLT_lose03";
  local_9c = "PLT_lose04";
  local_98 = "PLT_lose05";
  local_94 = "PLT_lose06";
  local_90 = "PLT_lose07";
  local_12c[0] = "PLT_line00";
  local_12c[1] = "PLT_line01";
  local_12c[2] = "PLT_line02";
  local_12c[3] = "PLT_line03";
  local_11c = "PLT_line04";
  local_118 = "PLT_line05";
  local_114 = "PLT_line06";
  local_110 = "PLT_line07";
  local_1ac[0] = "IMG_cha00";
  local_1ac[1] = "IMG_cha01";
  local_1ac[2] = "IMG_cha02";
  local_1ac[3] = "IMG_cha03";
  local_19c = "IMG_cha04";
  local_198 = "IMG_cha05";
  local_194 = "IMG_cha06";
  local_190 = "IMG_cha07";
  local_16c[0] = "PLT_bg00";
  local_16c[1] = "PLT_bg01";
  local_16c[2] = "PLT_bg02";
  local_16c[3] = "PLT_bg03";
  local_15c = "PLT_bg04";
  local_158 = "PLT_bg05";
  local_154 = "PLT_bg06";
  local_150 = "PLT_bg07";
  local_cc[0] = "TXT_play00";
  local_cc[1] = "TXT_play01";
  local_cc[2] = "TXT_play02";
  local_cc[3] = "TXT_play03";
  local_bc = "TXT_play04";
  local_b8 = "TXT_play05";
  local_b4 = "TXT_play06";
  local_b0 = "TXT_play07";
  local_8c[0] = "ACT_txt00";
  local_8c[1] = "ACT_txt01";
  local_8c[2] = "ACT_txt02";
  local_8c[3] = "ACT_txt03";
  local_7c = "ACT_txt04";
  local_78 = "ACT_txt05";
  local_74 = "ACT_txt06";
  local_70 = "ACT_txt07";
  local_10c[0] = "TXT_id00";
  local_10c[1] = "TXT_id01";
  local_10c[2] = "TXT_id02";
  local_10c[3] = "TXT_id03";
  local_fc = "TXT_id04";
  local_f8 = "TXT_id05";
  local_f4 = "TXT_id06";
  local_f0 = "TXT_id07";
  local_14c[0] = "TXT_name00";
  local_14c[1] = "TXT_name01";
  local_14c[2] = "TXT_name02";
  local_14c[3] = "TXT_name03";
  local_13c = "TXT_name04";
  local_138 = "TXT_name05";
  local_134 = "TXT_name06";
  local_130 = "TXT_name07";
  local_18c[0] = "PLT_name00";
  local_18c[1] = "PLT_name01";
  local_18c[2] = "PLT_name02";
  local_18c[3] = "PLT_name03";
  local_17c = "PLT_name04";
  local_178 = "PLT_name05";
  local_174 = "PLT_name06";
  local_170 = "PLT_name07";
  local_1cc[0] = "PLT_chara_eff00";
  local_1cc[1] = "PLT_chara_eff01";
  local_1cc[2] = "PLT_chara_eff02";
  local_1cc[3] = "PLT_chara_eff03";
  local_1bc = "PLT_chara_eff04";
  local_1b8 = "PLT_chara_eff05";
  local_1b4 = "PLT_chara_eff06";
  local_1b0 = "PLT_chara_eff07";
  ExceptionList = &local_1c;
  local_30 = in_ECX;
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0;
  if (local_28 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ALL_tournament00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  FUN_00540b60(local_220);
  local_220[0] = local_220[0] + 100.0;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x34))(local_220);
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 1;
  if (local_28 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"PLT_bg");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 2;
  if (local_28 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"PLT_line");
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))(param_1,"ALL_tournament00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  local_24 = (undefined4 *)(in_ECX + 0x174);
  local_28 = 0;
  do {
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 3;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *local_24 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*local_24 + 0x5c))(param_1,local_204[local_28]);
    (**(code **)(*(int *)*local_24 + 0x54))(param_1,"ALL_tournament00");
    FUN_00508110(*local_24);
    local_24 = local_24 + 1;
    local_28 = local_28 + 1;
  } while (local_28 < 0xe);
  local_24 = (undefined4 *)(in_ECX + 0x1ac);
  local_28 = 0;
  do {
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 4;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *local_24 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*local_24 + 0x5c))(param_1,local_204[local_28 + 0x6e]);
    (**(code **)(*(int *)*local_24 + 0x54))(param_1,"ALL_tournament00");
    FUN_00508110(*local_24);
    local_24 = local_24 + 1;
    local_28 = local_28 + 1;
  } while (local_28 < 7);
  puVar4 = (undefined4 *)(local_30 + 0x208);
  local_24 = (undefined4 *)0x0;
  do {
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 5;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[-0x10] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[-0x10] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    (**(code **)(*(int *)puVar4[-0x10] + 0x54))(param_1,"ALL_tournament00");
    FUN_00508110(puVar4[-0x10]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 6;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[-8] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[-8] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x118));
    (**(code **)(*(int *)puVar4[-8] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(puVar4[-8]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 7;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x158));
    (**(code **)(*(int *)*puVar4 + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(*puVar4);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 8;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[8] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[8] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0xd8));
    (**(code **)(*(int *)puVar4[8] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(puVar4[8]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 9;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x10] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x10] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x58));
    (**(code **)(*(int *)puVar4[0x10] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(puVar4[0x10]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 10;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x18] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x18] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x98));
    (**(code **)(*(int *)puVar4[0x18] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(puVar4[0x18]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xb;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x20] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x20] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x138));
    (**(code **)(*(int *)puVar4[0x20] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(puVar4[0x20]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xc;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x28] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x28] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x178));
    (**(code **)(*(int *)puVar4[0x28] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(puVar4[0x28]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xd;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x30] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x30] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0xf8));
    (**(code **)(*(int *)puVar4[0x30] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x178));
    FUN_00508110(puVar4[0x30]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xe;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x38] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x38] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0xb8));
    (**(code **)(*(int *)puVar4[0x38] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x178));
    FUN_00508110(puVar4[0x38]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0xf;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x40] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x40] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x78));
    (**(code **)(*(int *)puVar4[0x40] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(puVar4[0x40]);
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x10;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0x48] = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0x48] + 0x5c))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x38));
    (**(code **)(*(int *)puVar4[0x48] + 0x54))
              (param_1,*(undefined4 *)((int)local_204 + (int)local_24 + 0x198));
    FUN_00508110(puVar4[0x48]);
    iVar1 = local_30;
    local_24 = (undefined4 *)((int)local_24 + 4);
    puVar4 = puVar4 + 1;
  } while ((int)local_24 < 0x20);
  local_24 = (undefined4 *)(local_30 + 0x348);
  local_38 = "ICN_vs00";
  local_34 = "ICN_vs01";
  local_28 = 0;
  do {
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x11;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *local_24 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*local_24 + 0x5c))(param_1,local_204[local_28 + 0x73]);
    (**(code **)(*(int *)*local_24 + 0x1c))(0);
    FUN_00508110(*local_24);
    local_24 = local_24 + 1;
    local_28 = local_28 + 1;
  } while (local_28 < 2);
  local_24 = (undefined4 *)(local_30 + 0x350);
  local_48 = "EF_vs00";
  local_44 = "EF_vs01";
  local_40 = "EF_vs02";
  local_3c = "EF_vs03";
  local_38 = "EF_vs04";
  local_34 = "EF_vs05";
  local_28 = 0;
  do {
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x12;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *local_24 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*local_24 + 0x5c))(param_1,local_204[local_28 + 0x6f]);
    (**(code **)(*(int *)*local_24 + 0x54))(param_1,"ICN_vs00");
    (**(code **)(*(int *)*local_24 + 0x1c))(0);
    if ((local_28 == 0) || (local_28 == 3)) {
      FUN_00509f90(1);
    }
    FUN_00508110(*local_24);
    local_24 = local_24 + 1;
    local_28 = local_28 + 1;
  } while (local_28 < 6);
  local_24 = (undefined4 *)(local_30 + 0x368);
  local_48 = "EF_vsc00";
  local_44 = "EF_vsc01";
  local_40 = "EF_vsc02";
  local_3c = "EF_vsc03";
  local_38 = "EF_vsc04";
  local_34 = "EF_vsc05";
  local_28 = 0;
  do {
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x13;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *local_24 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*local_24 + 0x5c))(param_1,local_204[local_28 + 0x6f]);
    (**(code **)(*(int *)*local_24 + 0x54))(param_1,"ICN_vs01");
    (**(code **)(*(int *)*local_24 + 0x1c))(0);
    if ((local_28 == 0) || (local_28 == 3)) {
      FUN_00509f90(1);
    }
    FUN_00508110(*local_24);
    local_24 = local_24 + 1;
    local_28 = local_28 + 1;
  } while (local_28 < 6);
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x14;
  if (local_2c == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(local_30 + 0x380) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(local_30 + 0x380) + 0x5c))(param_1,"POS_win00");
  (**(code **)(**(int **)(local_30 + 0x380) + 0x54))(param_1,"ALL_tournament00");
  (**(code **)(**(int **)(local_30 + 0x380) + 0x1c))(0);
  FUN_00508110(*(undefined4 *)(local_30 + 0x380));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x15;
  if (local_2c == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(local_30 + 900) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(local_30 + 900) + 0x5c))(param_1,"EF_vic00");
  (**(code **)(**(int **)(local_30 + 900) + 0x54))(param_1,"POS_win00");
  (**(code **)(**(int **)(local_30 + 900) + 0x1c))(0);
  FUN_00508110(*(undefined4 *)(local_30 + 900));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x16;
  if (local_2c == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(local_30 + 0x388) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(local_30 + 0x388) + 0x5c))(param_1,"IMG_win00");
  (**(code **)(**(int **)(local_30 + 0x388) + 0x54))(param_1,"POS_win00");
  (**(code **)(**(int **)(local_30 + 0x388) + 0x1c))(0);
  FUN_00508110(*(undefined4 *)(local_30 + 0x388));
  local_24 = (undefined4 *)(local_30 + 0x38c);
  local_40 = "EF_win00";
  local_3c = "EF_win01";
  local_38 = "EF_win02";
  local_34 = "EF_win03";
  local_30 = 0;
  do {
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_14 = 0x17;
    if (local_2c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *local_24 = piVar2;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*local_24 + 0x5c))(param_1,local_204[local_30 + 0x71]);
    (**(code **)(*(int *)*local_24 + 0x54))(param_1,"IMG_win00");
    (**(code **)(*(int *)*local_24 + 0x1c))(0);
    FUN_00509f90(1);
    FUN_00508110(*local_24);
    local_24 = local_24 + 1;
    local_30 = local_30 + 1;
  } while (local_30 < 4);
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x18;
  if (local_2c == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(iVar1 + 0x39c) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(iVar1 + 0x39c) + 0x5c))(param_1,"POS_con00");
  (**(code **)(**(int **)(iVar1 + 0x39c) + 0x54))(param_1,"ALL_tournament00");
  FUN_00508110(*(undefined4 *)(iVar1 + 0x39c));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x19;
  if (local_2c == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(iVar1 + 0x3a0) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(iVar1 + 0x3a0) + 0x5c))(param_1,"POS_EF_light");
  (**(code **)(**(int **)(iVar1 + 0x3a0) + 0x54))(param_1,"ALL_tournament00");
  FUN_00508110(*(undefined4 *)(iVar1 + 0x3a0));
  local_2c = FUN_004046a0(0x310,0,0xffffffff,0);
  local_14 = 0x1a;
  if (local_2c == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005d65d0();
  }
  *(int **)(iVar1 + 0x3a4) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  FUN_005d6a50(param_2,0,0,0,0);
  FUN_00508110(*(undefined4 *)(iVar1 + 0x3a4));
  local_2c = FUN_004046a0(0x310,0,0xffffffff,0);
  local_14 = 0x1b;
  if (local_2c == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005d4bd0();
  }
  *(int **)(iVar1 + 0x3a8) = piVar2;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  FUN_005d5120(param_2,0,0,0);
  FUN_00508110(*(undefined4 *)(iVar1 + 0x3a8));
  FUN_00607c90();
  local_2c = FUN_004046a0(0x170,0,0xffffffff,0);
  local_14 = 0x1c;
  if (local_2c == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00594b30();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3b8) = uVar3;
  uVar3 = FUN_00605240(2);
  FUN_00594ff0(uVar3);
  FUN_00508110(*(undefined4 *)(iVar1 + 0x3b8));
  uVar3 = FUN_007e32f0(9,0xffffffff);
  *(undefined4 *)(iVar1 + 0x3fc) = uVar3;
  *(undefined4 *)(iVar1 + 0x160) = param_4;
  ExceptionList = local_1c;
  return;
}

