// rea decompile_all
// name: FUN_0050fc70
// address: 0x50fc70
// body: available
// range: 0x50fc70-0x51043f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050fc70(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 auStack_120 [11];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *pcStack_d0;
  undefined4 uStack_cc;
  char *pcStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  undefined4 uStack_b4;
  char *pcStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  undefined4 uStack_9c;
  char *pcStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  char *pcStack_88;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *pcStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  char *local_48 [4];
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f05198;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(in_ECX + 0x20);
  if (uVar1 < 0x11) {
    ExceptionList = &local_10;
    *(undefined4 *)(in_ECX + 0x11c) = 0;
  }
  else if ((uVar1 < 0x11) || (0x1d < uVar1)) {
    ExceptionList = &local_10;
    if ((0x1d < uVar1) && (ExceptionList = &local_10, uVar1 < 0x32)) {
      ExceptionList = &local_10;
      *(undefined4 *)(in_ECX + 0x11c) = 2;
    }
  }
  else {
    ExceptionList = &local_10;
    *(undefined4 *)(in_ECX + 0x11c) = 1;
  }
  uStack_58 = 0;
  pcStack_5c = (char *)0xffffffff;
  uStack_60 = 0;
  uStack_64 = 0x160;
  local_24 = "event_title00";
  local_20 = "event_title01";
  local_1c = "event_title02";
  pcStack_68 = (char *)0x50fcf5;
  local_18 = FUN_004046a0();
  local_8 = 0;
  if (local_18 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_58 = 0x50fd0d;
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xd4) = piVar2;
  local_8 = 0xffffffff;
  uStack_58 = 0x50fd23;
  (**(code **)(*piVar2 + 4))();
  uStack_58 = 0;
  pcStack_5c = (char *)0x50fd32;
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x1c))();
  pcStack_5c = local_48[*(int *)(in_ECX + 0x11c) + 9];
  uStack_60 = *(undefined4 *)(in_ECX + 0x2c);
  uStack_64 = 0x50fd4e;
  (**(code **)(**(int **)(in_ECX + 0xd4) + 0x5c))();
  local_48[0] = "BG00_0";
  local_48[1] = "BG01_0";
  local_48[2] = "BG02_0";
  local_48[3] = "BG00_1";
  local_38 = "BG01_1";
  local_34 = "BG02_1";
  iVar6 = 0x36;
  do {
    uStack_64 = 0;
    pcStack_68 = (char *)0xffffffff;
    uStack_6c = 0;
    pcStack_70 = (char *)0x160;
    uStack_74 = 0x50fd8f;
    local_18 = FUN_004046a0();
    local_8 = 1;
    if (local_18 == 0) {
      uVar3 = 0;
    }
    else {
      uStack_64 = 0x50fda7;
      uVar3 = FUN_005468a0();
    }
    *(undefined4 *)(in_ECX + (*(int *)(in_ECX + 0x11c) + iVar6) * 4) = uVar3;
    local_8 = 0xffffffff;
    uStack_64 = 0x50fdcb;
    (**(code **)(**(int **)(in_ECX + (*(int *)(in_ECX + 0x11c) + iVar6) * 4) + 4))();
    uStack_64 = 1;
    pcStack_68 = (char *)0x50fddf;
    (**(code **)(**(int **)(in_ECX + (*(int *)(in_ECX + 0x11c) + iVar6) * 4) + 0x1c))();
    pcStack_68 = (char *)auStack_120[*(int *)(in_ECX + 0x11c) + iVar6];
    uStack_6c = *(undefined4 *)(in_ECX + 0x2c);
    pcStack_70 = (char *)0x50fe00;
    (**(code **)(**(int **)(in_ECX + (iVar6 + *(int *)(in_ECX + 0x11c)) * 4) + 0x5c))();
    pcStack_70 = local_48[*(int *)(in_ECX + 0x11c) + 9];
    uStack_74 = *(undefined4 *)(in_ECX + 0x2c);
    uStack_78 = 0x50fe1c;
    (**(code **)(**(int **)(in_ECX + (iVar6 + *(int *)(in_ECX + 0x11c)) * 4) + 0x54))();
    uStack_78 = *(undefined4 *)(in_ECX + (*(int *)(in_ECX + 0x11c) + iVar6) * 4);
    uStack_7c = 0x50fe33;
    FUN_00508110();
    iVar6 = iVar6 + 3;
  } while (iVar6 < 0x3c);
  uStack_64 = 0;
  pcStack_68 = (char *)0xffffffff;
  uStack_6c = 0;
  pcStack_70 = (char *)0x160;
  local_30 = "POS_00_title";
  local_2c = "POS_01_title";
  local_28 = "POS_02_title";
  uStack_74 = 0x50fe63;
  local_18 = FUN_004046a0();
  local_8 = 2;
  if (local_18 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_64 = 0x50fe7b;
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xf0) = piVar2;
  local_8 = 0xffffffff;
  uStack_64 = 0x50fe91;
  (**(code **)(*piVar2 + 4))();
  uStack_64 = 0;
  pcStack_68 = (char *)0x50fea0;
  (**(code **)(**(int **)(in_ECX + 0xf0) + 0x1c))();
  pcStack_68 = local_48[*(int *)(in_ECX + 0x11c) + 6];
  uStack_6c = *(undefined4 *)(in_ECX + 0x2c);
  pcStack_70 = (char *)0x50febc;
  (**(code **)(**(int **)(in_ECX + 0xf0) + 0x5c))();
  pcStack_70 = local_48[*(int *)(in_ECX + 0x11c) + 9];
  uStack_74 = *(undefined4 *)(in_ECX + 0x2c);
  uStack_78 = 0x50fed8;
  (**(code **)(**(int **)(in_ECX + 0xf0) + 0x54))();
  uStack_78 = *(undefined4 *)(in_ECX + 0xf0);
  uStack_7c = 0x50feea;
  FUN_00508110();
  uStack_7c = 0;
  pcStack_80 = (char *)0xffffffff;
  uStack_84 = 0;
  pcStack_88 = (char *)0x160;
  local_48[3] = "TXT_title00";
  local_38 = "TXT_title01";
  local_34 = "TXT_title02";
  uStack_8c = 0x50ff0e;
  local_18 = FUN_004046a0();
  local_8 = 3;
  if (local_18 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_7c = 0x50ff26;
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0xf4) = piVar2;
  local_8 = 0xffffffff;
  uStack_7c = 0x50ff3c;
  (**(code **)(*piVar2 + 4))();
  uStack_7c = 1;
  pcStack_80 = (char *)0x50ff4b;
  (**(code **)(**(int **)(in_ECX + 0xf4) + 0x1c))();
  pcStack_80 = local_48[*(int *)(in_ECX + 0x11c) + 3];
  uStack_84 = *(undefined4 *)(in_ECX + 0x2c);
  pcStack_88 = (char *)0x50ff67;
  (**(code **)(**(int **)(in_ECX + 0xf4) + 0x5c))();
  pcStack_88 = local_48[*(int *)(in_ECX + 0x11c) + 6];
  uStack_8c = *(undefined4 *)(in_ECX + 0x2c);
  uStack_90 = 0x50ff83;
  (**(code **)(**(int **)(in_ECX + 0xf4) + 0x54))();
  uStack_90 = *(undefined4 *)(in_ECX + 0xf4);
  uStack_94 = 0x50ff95;
  FUN_00508110();
  local_48[0] = "EF_00_a";
  local_48[1] = "EF_01_a";
  local_48[2] = "EF_02_a";
  local_48[3] = "EF_00_b";
  local_38 = "EF_01_b";
  local_34 = "EF_02_b";
  iVar6 = 0;
  do {
    uStack_94 = 0;
    pcStack_98 = (char *)0xffffffff;
    uStack_9c = 0;
    pcStack_a0 = (char *)0x160;
    uStack_a4 = 0x50ffd0;
    local_18 = FUN_004046a0();
    local_8 = 4;
    if (local_18 == 0) {
      uVar3 = 0;
    }
    else {
      uStack_94 = 0x50ffe8;
      uVar3 = FUN_005468a0();
    }
    *(undefined4 *)(in_ECX + 0xf8 + (*(int *)(in_ECX + 0x11c) + iVar6) * 4) = uVar3;
    local_8 = 0xffffffff;
    uStack_94 = 0x510014;
    (**(code **)(**(int **)(in_ECX + 0xf8 + (*(int *)(in_ECX + 0x11c) + iVar6) * 4) + 4))();
    uStack_94 = 1;
    pcStack_98 = (char *)0x51002c;
    (**(code **)(**(int **)(in_ECX + 0xf8 + (*(int *)(in_ECX + 0x11c) + iVar6) * 4) + 0x1c))();
    iVar5 = iVar6 + *(int *)(in_ECX + 0x11c);
    pcStack_98 = local_48[iVar5];
    uStack_9c = *(undefined4 *)(in_ECX + 0x2c);
    pcStack_a0 = (char *)0x51004c;
    (**(code **)(**(int **)(in_ECX + 0xf8 + iVar5 * 4) + 0x5c))();
    pcStack_a0 = local_48[*(int *)(in_ECX + 0x11c) + 9];
    uStack_a4 = *(undefined4 *)(in_ECX + 0x2c);
    uStack_a8 = 0x51006c;
    (**(code **)(**(int **)(in_ECX + 0xf8 + (iVar6 + *(int *)(in_ECX + 0x11c)) * 4) + 0x54))();
    uStack_a8 = *(undefined4 *)(in_ECX + 0xf8 + (*(int *)(in_ECX + 0x11c) + iVar6) * 4);
    uStack_ac = 0x510087;
    FUN_00508110();
    uStack_94 = 1;
    pcStack_98 = (char *)0x51009d;
    FUN_00509f90();
    uStack_94 = 0;
    pcStack_98 = (char *)0x5100b3;
    FUN_00540c50();
    iVar6 = iVar6 + 3;
  } while (iVar6 < 6);
  uStack_94 = 0;
  pcStack_98 = (char *)0xffffffff;
  uStack_9c = 0;
  pcStack_a0 = (char *)0x160;
  local_48[3] = "PLT_00_subtitle";
  local_38 = "PLT_01_subtitle";
  local_34 = "PLT_02_subtitle";
  uStack_a4 = 0x5100e3;
  local_18 = FUN_004046a0();
  local_8 = 5;
  if (local_18 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_94 = 0x5100fb;
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x110) = piVar2;
  local_8 = 0xffffffff;
  uStack_94 = 0x510111;
  (**(code **)(*piVar2 + 4))();
  uStack_94 = 1;
  pcStack_98 = (char *)0x510120;
  (**(code **)(**(int **)(in_ECX + 0x110) + 0x1c))();
  pcStack_98 = local_48[*(int *)(in_ECX + 0x11c) + 3];
  uStack_9c = *(undefined4 *)(in_ECX + 0x2c);
  pcStack_a0 = (char *)0x51013c;
  (**(code **)(**(int **)(in_ECX + 0x110) + 0x5c))();
  pcStack_a0 = local_48[*(int *)(in_ECX + 0x11c) + 9];
  uStack_a4 = *(undefined4 *)(in_ECX + 0x2c);
  uStack_a8 = 0x510158;
  (**(code **)(**(int **)(in_ECX + 0x110) + 0x54))();
  uStack_a8 = *(undefined4 *)(in_ECX + 0x110);
  uStack_ac = 0x51016a;
  FUN_00508110();
  uStack_ac = 0;
  pcStack_b0 = "j";
  FUN_00540c50();
  uStack_ac = 0;
  pcStack_b0 = (char *)0xffffffff;
  uStack_b4 = 0;
  pcStack_b8 = (char *)0x160;
  local_30 = "POS_00_subtitle";
  local_2c = "POS_01_subtitle";
  local_28 = "POS_02_subtitle";
  uStack_bc = 0x51019b;
  local_18 = FUN_004046a0();
  local_8 = 6;
  if (local_18 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_ac = 0x5101b3;
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x114) = piVar2;
  local_8 = 0xffffffff;
  uStack_ac = 0x5101c9;
  (**(code **)(*piVar2 + 4))();
  uStack_ac = 0;
  pcStack_b0 = (char *)0x5101d8;
  (**(code **)(**(int **)(in_ECX + 0x114) + 0x1c))();
  pcStack_b0 = local_48[*(int *)(in_ECX + 0x11c) + 6];
  uStack_b4 = *(undefined4 *)(in_ECX + 0x2c);
  pcStack_b8 = (char *)0x5101f4;
  (**(code **)(**(int **)(in_ECX + 0x114) + 0x5c))();
  pcStack_b8 = local_48[*(int *)(in_ECX + 0x11c) + 9];
  uStack_bc = *(undefined4 *)(in_ECX + 0x2c);
  uStack_c0 = 0x510210;
  (**(code **)(**(int **)(in_ECX + 0x114) + 0x54))();
  uStack_c0 = *(undefined4 *)(in_ECX + 0x114);
  uStack_c4 = 0x510222;
  FUN_00508110();
  uStack_c4 = 0;
  pcStack_c8 = "j";
  FUN_00540c50();
  uStack_c4 = 0;
  pcStack_c8 = (char *)0xffffffff;
  uStack_cc = 0;
  pcStack_d0 = (char *)0x1f0;
  local_48[3] = "SYS_00_subtitle";
  local_38 = "SYS_01_subtitle";
  local_34 = "SYS_02_subtitle";
  uStack_d4 = 0x510253;
  local_18 = FUN_004046a0();
  local_8 = 7;
  if (local_18 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_c4 = 0x51026b;
    piVar2 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x118) = piVar2;
  local_8 = 0xffffffff;
  uStack_c4 = 0x510281;
  (**(code **)(*piVar2 + 4))();
  uStack_c4 = 1;
  pcStack_c8 = (char *)0x510290;
  (**(code **)(**(int **)(in_ECX + 0x118) + 0x1c))();
  pcStack_c8 = local_48[*(int *)(in_ECX + 0x11c) + 3];
  uStack_cc = *(undefined4 *)(in_ECX + 0x2c);
  pcStack_d0 = (char *)0x5102ac;
  (**(code **)(**(int **)(in_ECX + 0x118) + 0x5c))();
  pcStack_d0 = local_48[*(int *)(in_ECX + 0x11c) + 6];
  uStack_d4 = *(undefined4 *)(in_ECX + 0x2c);
  uStack_d8 = 0x5102c8;
  (**(code **)(**(int **)(in_ECX + 0x118) + 0x54))();
  uStack_d8 = *(undefined4 *)(in_ECX + 0x118);
  iStack_dc = 0x5102da;
  FUN_00508110();
  iStack_dc = 1;
  uStack_e0 = 0x5102e7;
  FUN_00542d50();
  uStack_f0 = *(undefined4 *)(&DAT_01162a9c + *(int *)(in_ECX + 0x20) * 8);
  iStack_dc = 0;
  uStack_e0 = 0;
  uStack_e4 = 1;
  uStack_e8 = 0;
  uStack_ec = 0xffffffff;
  uStack_f4 = 0x510303;
  uStack_ec = FUN_007dedb0();
  uStack_f0 = 0x51030f;
  FUN_00544e70();
  if (*(undefined4 **)(in_ECX + 0xd0) != (undefined4 *)0x0) {
    iStack_dc = 0x51031f;
    (**(code **)**(undefined4 **)(in_ECX + 0xd0))();
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  iStack_dc = 0;
  uStack_e0 = 0;
  uStack_e4 = 0xffffffff;
  uStack_e8 = 0;
  uStack_ec = 0x510335;
  uVar3 = FUN_004040e0();
  iStack_dc = 0;
  uStack_e0 = 0;
  *(undefined4 *)(in_ECX + 0xd0) = uVar3;
  uStack_e4 = 0x51034a;
  uStack_e4 = FUN_007db800();
  uStack_e8 = 0x510356;
  FUN_004038d0();
  iStack_dc = 0;
  uStack_e0 = 0;
  uStack_e4 = 0xffffffff;
  uStack_e8 = 0;
  uStack_ec = 0x510362;
  puVar4 = (undefined4 *)FUN_004040e0();
  iStack_dc = 0;
  uStack_e0 = 0;
  uStack_e4 = 0x510376;
  local_14 = puVar4;
  uStack_e4 = FUN_007db800();
  uStack_e8 = 0x51037e;
  FUN_004038d0();
  iStack_dc = 0x51038b;
  piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 0xf4) + 0x6c))();
  if (piVar2 != (int *)0x0) {
    iStack_dc = 0x510398;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x40))();
    if (piVar2 != (int *)0x0) {
      iStack_dc = 0x5103a5;
      local_18 = (**(code **)(*piVar2 + 0x50))();
      if (local_18 != 0) {
        iStack_dc = 0x5103b3;
        iVar6 = FUN_00403dd0();
        iStack_dc = 0x5103c0;
        iVar5 = FUN_00403dd0();
        if ((0 < iVar5) && (iVar5 < iVar6)) {
          iStack_dc = 0x5103d3;
          FUN_00403a00();
          iVar5 = 0;
          if (0 < iVar6) {
            do {
              uStack_e0 = 0x5103e9;
              iStack_dc = iVar5;
              iStack_dc = FUN_00508450();
              if (iVar5 == 0) {
                uStack_e0 = 0x5103f6;
                iStack_dc = iVar5;
                iStack_dc = FUN_00496820();
              }
              uStack_e0 = 0x510402;
              FUN_00403e50();
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar6);
          }
          puVar4 = local_14;
        }
      }
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    uStack_d8 = 0x510417;
    (**(code **)*puVar4)();
  }
  uStack_d8 = *(undefined4 *)(in_ECX + 0xd0);
  iStack_dc = 0x510429;
  FUN_005080d0();
  uStack_d8 = 0x510430;
  FUN_00508f10();
  ExceptionList = local_10;
  return;
}

