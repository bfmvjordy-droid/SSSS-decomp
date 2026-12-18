// rea decompile_all
// name: FUN_008328e0
// address: 0x8328e0
// body: available
// range: 0x8328e0-0x832cb2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008328e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
                 uint param_21)

{
  int iVar1;
  size_t _Size;
  void *_Dst;
  int in_ECX;
  byte bVar2;
  bool bVar3;
  int local_1a0;
  byte local_199;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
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
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  bVar2 = ~(byte)(param_21 >> 0x11) & 1;
  local_199 = bVar2;
  if ((~(byte)(param_21 >> 0x12) & 1) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0xb0))(0xffffffff,1);
  }
  if (bVar2 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x74))(&local_1a0,param_21 & 0xffff);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x7c))(0);
  }
  local_28 = param_5;
  local_24 = param_6;
  local_20 = param_9;
  local_1c = param_10;
  local_18 = param_13;
  local_14 = param_14;
  local_10 = param_17;
  local_c = param_18;
  local_48 = param_7;
  local_44 = param_8;
  local_40 = param_11;
  local_3c = param_12;
  local_38 = param_15;
  local_34 = param_16;
  local_30 = param_19;
  local_2c = param_20;
  FUN_00831810(param_1,param_2,param_3,param_4,4,&local_28,&local_48,param_21,&local_1a0,&local_198,
               &local_c8);
  local_168 = local_198;
  local_164 = local_194;
  local_160 = local_c8;
  local_15c = local_c4;
  local_158 = local_a8;
  local_154 = local_a4;
  local_150 = local_88;
  local_14c = local_84;
  local_148 = local_68;
  local_144 = local_64;
  local_140 = local_18c;
  local_13c = local_188;
  local_138 = local_c0;
  local_134 = local_bc;
  local_130 = local_a0;
  local_12c = local_9c;
  local_128 = local_80;
  local_124 = local_7c;
  local_120 = local_60;
  local_11c = local_5c;
  local_118 = local_180;
  local_114 = local_17c;
  local_110 = local_b8;
  local_10c = local_b4;
  local_108 = local_98;
  local_104 = local_94;
  local_100 = local_78;
  local_fc = local_74;
  local_f8 = local_58;
  local_f4 = local_54;
  local_f0 = local_174;
  local_ec = local_170;
  local_e8 = local_b0;
  local_e4 = local_ac;
  local_e0 = local_90;
  local_dc = local_8c;
  local_d8 = local_70;
  local_d4 = local_6c;
  local_d0 = local_50;
  local_cc = local_4c;
  FUN_0082a970();
  _Size = local_1a0 * 0x28;
  bVar3 = *(uint *)(in_ECX + 0x216d4) <= *(int *)(in_ECX + 0x216d0) + _Size;
  if (bVar3) {
    *(undefined4 *)(in_ECX + 0x216d0) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x216d0);
  *(size_t *)(in_ECX + 0x216d0) = iVar1 + _Size;
  _Dst = (void *)FUN_008839b0(bVar3 * '\x04' + '\x02',iVar1,_Size);
  memcpy(_Dst,&local_168,_Size);
  FUN_00883bb0();
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x98))
            (*(undefined4 *)(in_ECX + 0x21644),*(undefined4 *)(in_ECX + 0x216e0),iVar1,0,0,1);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))(*(undefined4 *)(in_ECX + 0x216e4),0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xf8))(5,local_1a0,0,0,local_1a0 + -1);
  if (local_199 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x80))();
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x78))();
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

