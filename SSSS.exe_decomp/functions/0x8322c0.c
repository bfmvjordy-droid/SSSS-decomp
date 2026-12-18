// rea decompile_all
// name: FUN_008322c0
// address: 0x8322c0
// body: available
// range: 0x8322c0-0x83258d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008322c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 uint param_13)

{
  int iVar1;
  size_t _Size;
  void *_Dst;
  int in_ECX;
  byte bVar2;
  bool bVar3;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_e0;
  byte local_d9;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b4;
  undefined4 local_b0;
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
  bVar2 = ~(byte)(param_13 >> 0x11) & 1;
  local_d9 = bVar2;
  if ((~(byte)(param_13 >> 0x12) & 1) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0xb0))(0xffffffff,1);
  }
  if (bVar2 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x74))(&local_e0,param_13 & 0xffff);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x7c))(0);
  }
  local_f0 = param_5;
  local_ec = param_6;
  local_e8 = param_9;
  local_e4 = param_10;
  local_100 = param_7;
  local_fc = param_8;
  local_f8 = param_11;
  local_f4 = param_12;
  FUN_00831810(param_1,param_2,param_3,param_4,2,&local_f0,&local_100,param_13,&local_e0,&local_d8,
               &local_48);
  local_a8 = local_d8;
  local_a4 = local_d4;
  local_a0 = local_48;
  local_9c = local_44;
  local_98 = local_28;
  local_94 = local_24;
  local_90 = local_cc;
  local_8c = local_c8;
  local_88 = local_40;
  local_84 = local_3c;
  local_80 = local_20;
  local_7c = local_1c;
  local_78 = local_c0;
  local_74 = local_bc;
  local_70 = local_38;
  local_6c = local_34;
  local_68 = local_18;
  local_64 = local_14;
  local_60 = local_b4;
  local_5c = local_b0;
  local_58 = local_30;
  local_54 = local_2c;
  local_50 = local_10;
  local_4c = local_c;
  FUN_0082a7a0();
  _Size = local_e0 * 0x18;
  bVar3 = *(uint *)(in_ECX + 0x216d4) <= *(int *)(in_ECX + 0x216d0) + _Size;
  if (bVar3) {
    *(undefined4 *)(in_ECX + 0x216d0) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x216d0);
  *(size_t *)(in_ECX + 0x216d0) = iVar1 + _Size;
  _Dst = (void *)FUN_008839b0(bVar3 * '\x04' + '\x02',iVar1,_Size);
  memcpy(_Dst,&local_a8,_Size);
  FUN_00883bb0();
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x98))
            (*(undefined4 *)(in_ECX + 0x2163c),*(undefined4 *)(in_ECX + 0x216e0),iVar1,0,0,1);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))(*(undefined4 *)(in_ECX + 0x216e4),0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xf8))(5,local_e0,0,0,local_e0 + -1);
  if (local_d9 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x80))();
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x78))();
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

