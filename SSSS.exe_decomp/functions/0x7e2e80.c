// rea decompile_all
// name: FUN_007e2e80
// address: 0x7e2e80
// body: available
// range: 0x7e2e80-0x7e32e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007e2e80(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined *local_84;
  undefined *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1aa96;
  local_10 = ExceptionList;
  if (*(int *)(in_ECX + 8) == 0) {
    ExceptionList = &local_10;
    FUN_007e0f70();
    FUN_0091eac5(&DAT_007e0b20);
    FUN_008dd803(FUN_007e0fb0,0);
    FUN_008dd83b(FUN_007e0fe0,0);
    local_c8 = 0x42700000;
    local_a8 = 0x20;
    local_9c = 0x45160000;
    local_a4 = 0x20;
    local_7c = 0x42700000;
    local_68 = 0x42700000;
    local_b8 = 0x10;
    local_b4 = 0x10;
    local_b0 = 4;
    local_ac = 0x10;
    local_98 = 4;
    local_84 = &DAT_02070000;
    local_80 = &DAT_02070000;
    local_60 = 0x10;
    local_cc = 0;
    local_c4 = 1;
    local_bc = 0x400;
    local_a0 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_78 = 8;
    local_74 = 6;
    local_70 = 48000;
    local_6c = 1;
    local_64 = 1;
    local_5c = 2;
    local_58 = 48000;
    local_54 = 6;
    local_50 = 48000;
    local_4c = 2;
    local_c0 = 0x60;
    FUN_00469150();
    iVar1 = FUN_00469150();
    if (iVar1 == 1) {
      uVar2 = FUN_00469040();
      FUN_008dd06e(uVar2);
      uVar2 = FUN_00469050();
      FUN_008dd07b(uVar2);
    }
    FUN_008d82d1(&local_cc,0,0);
    local_2c = 0;
    local_28 = 8;
    local_24 = FUN_008dc624(2,48000);
    local_24 = local_24 * 8;
    local_20 = 0;
    local_1c = 0;
    local_28 = 0x10;
    uVar2 = FUN_008d937b(&local_2c,0,0);
    *(undefined4 *)(in_ECX + 0x1768) = uVar2;
    local_48 = 0;
    local_34 = 2;
    local_30 = 0;
    local_38 = 1;
    local_40 = 6;
    local_3c = 96000;
    local_44 = 0x60;
    if (*(int *)(in_ECX + 0x110) == 0) {
      uVar2 = FUN_008dc553(&local_48,0,0);
      *(undefined4 *)(in_ECX + 0x110) = uVar2;
    }
    local_18 = (undefined4 *)(in_ECX + 0x114);
    local_14 = 0x40;
    do {
      uVar2 = FUN_008d2730(0,0,0);
      *local_18 = uVar2;
      FUN_008dc484(uVar2,0,0,0);
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    FUN_0040ef70(in_ECX + 0x10);
    local_8 = 0;
    FUN_0040c290("GALA5.acf");
    uVar2 = FUN_0040e6b0(0,0);
    FUN_008da012(*(undefined4 *)(in_ECX + 0x1b98),uVar2);
    FUN_008daee6("DspBusSetting_0",0,0);
    *(undefined4 *)(in_ECX + 0x1ba0) = 0;
    *(undefined4 *)(in_ECX + 0x1ba4) = 0;
    *(undefined4 *)(in_ECX + 0x1ba8) = 0;
    *(undefined4 *)(in_ECX + 0x1bac) = 0;
    *(undefined4 *)(in_ECX + 0x1bb0) = 0;
    *(undefined4 *)(in_ECX + 0x1bb4) = 0;
    *(undefined4 *)(in_ECX + 0x1bb8) = 0;
    *(undefined4 *)(in_ECX + 0x1b9c) = 1;
    *(undefined4 *)(in_ECX + 0x1bbc) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1bc0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1bc4) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1bc8) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1bcc) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1bd0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1bd4) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1bd8) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1bfc) = 0;
    *(undefined4 *)(in_ECX + 0x1c0c) = 2;
    *(undefined4 *)(in_ECX + 0x1bdc) = 0x41a00000;
    *(undefined4 *)(in_ECX + 0x1c1c) = 1;
    *(undefined4 *)(in_ECX + 0x1be0) = 0x42480000;
    *(undefined4 *)(in_ECX + 0x1be8) = 0x457a0000;
    *(undefined4 *)(in_ECX + 0x1bec) = 0x42a00000;
    *(undefined4 *)(in_ECX + 0x1bf0) = 0;
    *(undefined4 *)(in_ECX + 0x1bf4) = 0;
    *(undefined4 *)(in_ECX + 0x1bf8) = 0x45bb8000;
    *(undefined4 *)(in_ECX + 0x1c00) = 0x42c20000;
    *(undefined4 *)(in_ECX + 0x1c04) = 0x405a3d71;
    *(undefined4 *)(in_ECX + 0x1c08) = 0;
    *(undefined4 *)(in_ECX + 0x1c10) = 0x44160000;
    *(undefined4 *)(in_ECX + 0x1c14) = 0x40c00000;
    *(undefined4 *)(in_ECX + 0x1c18) = 0x40a00000;
    *(undefined4 *)(in_ECX + 0x1c20) = 0x45fa0000;
    *(undefined4 *)(in_ECX + 0x1c24) = 0x41200000;
    *(undefined4 *)(in_ECX + 0x1c28) = 0xc2c80000;
    *(undefined4 *)(in_ECX + 0x1c2c) = 0;
    *(undefined4 *)(in_ECX + 0x1c30) = 0;
    *(undefined4 *)(in_ECX + 0x1c34) = 0;
    *(undefined4 *)(in_ECX + 0x1c38) = 0;
    *(undefined4 *)(in_ECX + 0x1c3c) = 0;
    *(undefined4 *)(in_ECX + 0x176c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 6000) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1774) = 0x3f800000;
    FUN_00729a10();
    piVar3 = (int *)FUN_005ef120(0);
    uVar2 = (**(code **)(*piVar3 + 8))(&local_14,0x1000000,0x8000,4);
    FUN_005f5c60(uVar2);
    FUN_004181b0("Sound::updateTask");
    FUN_007e1400(in_ECX,FUN_007e2330);
    if (DAT_01feee2c == 0) {
      local_14 = FUN_007e0b40(100);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_14 == 0) {
        DAT_01feee2c = 0;
      }
      else {
        uVar6 = 0;
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = FUN_007e0990(0);
        DAT_01feee2c = FUN_007e2b20(0,uVar2,uVar4,uVar5,uVar6);
      }
    }
    *(undefined4 *)(in_ECX + 8) = 1;
    FUN_0040e6c0();
  }
  ExceptionList = local_10;
  return 0;
}

