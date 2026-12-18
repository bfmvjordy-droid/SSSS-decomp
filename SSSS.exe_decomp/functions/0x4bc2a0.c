// rea decompile_all
// name: FUN_004bc2a0
// address: 0x4bc2a0
// body: available
// range: 0x4bc2a0-0x4bc5ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bc2a0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  int local_174;
  undefined4 *local_16c;
  undefined4 local_168;
  undefined *local_164;
  undefined4 local_160;
  undefined4 *local_15c;
  undefined4 local_158;
  undefined *local_154;
  undefined4 local_150;
  undefined4 *local_14c;
  undefined4 local_148;
  undefined *local_144;
  undefined4 local_140;
  undefined4 *local_13c;
  undefined4 local_138;
  undefined *local_134;
  undefined4 local_130;
  undefined4 *local_12c;
  undefined4 local_128;
  undefined *local_124;
  undefined4 local_120;
  undefined4 *local_11c;
  undefined4 local_118;
  undefined *local_114;
  undefined4 local_110;
  undefined4 *local_10c;
  undefined4 local_108;
  undefined *local_104;
  undefined4 local_100;
  undefined4 *local_fc;
  undefined4 local_f8;
  undefined *local_f4;
  undefined4 local_f0;
  undefined4 *local_ec;
  undefined4 local_e8;
  undefined *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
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
  undefined4 local_84;
  undefined4 local_80;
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
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f2245b;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = &PTR_FUN_01a814c8;
  puVar4 = in_ECX + 10;
  uVar2 = 0;
  local_14 = uVar1;
  do {
    FUN_00461710(*(undefined4 *)((int)&PTR_DAT_01a81438 + uVar2),puVar4,uVar1);
    uVar2 = uVar2 + 8;
    puVar4 = puVar4 + 1;
  } while (uVar2 < 0x48);
  puVar4 = in_ECX + 0x13;
  uVar1 = 0;
  do {
    FUN_004617c0(*(undefined4 *)((int)&PTR_DAT_01a81480 + uVar1),puVar4);
    uVar1 = uVar1 + 8;
    puVar4 = puVar4 + 1;
  } while (uVar1 < 0x48);
  local_90 = 0xc;
  local_18 = 0xc;
  local_54 = 0xc;
  local_b8 = 0xc;
  local_16c = &local_b4;
  local_15c = &local_3c;
  local_1c = 1;
  local_44 = 1;
  local_14c = &local_78;
  local_13c = &local_dc;
  local_a0 = 7;
  local_94 = 4;
  local_64 = 7;
  local_58 = 4;
  local_12c = &local_3c;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 2;
  local_7c = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 2;
  local_a4 = 0;
  local_9c = 0;
  local_98 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 2;
  local_2c = 0;
  local_28 = 8;
  local_24 = 0;
  local_20 = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 2;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_40 = 0x10;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 2;
  local_cc = 0;
  local_c8 = 3;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 2;
  local_168 = 2;
  local_164 = &DAT_01ed7698;
  local_160 = 0x120;
  local_158 = 2;
  local_154 = &DAT_01ed7838;
  local_150 = 0x120;
  local_148 = 3;
  local_144 = &DAT_01ed7a20;
  local_140 = 0x138;
  local_138 = 2;
  local_134 = &DAT_01ed7c40;
  local_130 = 0x1d4;
  local_128 = 2;
  local_120 = 0x120;
  local_118 = 2;
  local_10c = &local_78;
  local_108 = 3;
  local_f8 = 3;
  local_ec = &local_8c;
  local_124 = &DAT_01ed7f90;
  local_114 = &DAT_01ed8210;
  local_110 = 0x2e0;
  local_104 = &DAT_01ed8650;
  local_100 = 0x138;
  local_f4 = &DAT_01ed89d0;
  local_f0 = 0x138;
  local_e8 = 1;
  local_e4 = &DAT_01ed8c70;
  local_e0 = 0x9c;
  ppuVar3 = &local_16c;
  local_174 = 9;
  local_11c = local_12c;
  local_fc = local_10c;
  do {
    in_ECX = in_ECX + 1;
    FUN_00461540(ppuVar3,in_ECX,0);
    ppuVar3 = ppuVar3 + 4;
    local_174 = local_174 + -1;
  } while (local_174 != 0);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

