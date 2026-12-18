// rea decompile_all
// name: FUN_00a26a90
// address: 0xa26a90
// body: available
// range: 0xa26a90-0xa26fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a26a90(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_170 [4];
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  int local_148;
  uint local_144;
  uint local_140 [7];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  int local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  uint local_a4;
  undefined4 local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70 [4];
  undefined1 local_60 [15];
  char cStack_51;
  undefined1 local_50 [15];
  char cStack_41;
  undefined4 local_34;
  char cStack_31;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_009f5650(param_1,&local_30,0xe);
  FUN_009f5650(param_2,&local_a0,0xe);
  FUN_00a172e0(&local_30,&local_a0);
  local_140[0] = ~local_70[0] + 1;
  local_140[1] = ~local_70[1] + (uint)(0xfffffffe < ~local_70[0]);
  uVar3 = ~local_70[2];
  uVar2 = (uint)(local_140[0] == 0 && local_140[1] == 0);
  local_a4 = (int)local_70[3] >> 0x1f & 0xf;
  if (local_a4 == 0xf) {
    local_70[2] = uVar3 + uVar2;
    local_70[3] = ~local_70[3] + (uint)CARRY4(uVar3,uVar2);
  }
  else {
    local_140[0] = local_70[0];
    local_140[1] = local_70[1];
  }
  local_140[2] = local_70[2];
  local_140[3] = local_70[3];
  FUN_009f5c60(local_60);
  FUN_009f5c60(local_50);
  local_f8 = FUN_00a2be80();
  local_148 = local_f8 * 0x10;
  uVar3 = 1 << ((byte)local_f8 & 0x1f) & 3;
  local_170[0] = local_140[uVar3 * 4];
  local_170[1] = local_140[uVar3 * 4 + 1];
  uVar2 = 1 << (sbyte)uVar3 & 3;
  local_170[2] = local_140[uVar3 * 4 + 2];
  local_f4 = uVar2;
  local_160 = local_140[uVar2 * 4];
  local_170[3] = local_140[uVar3 * 4 + 3];
  local_15c = local_140[uVar2 * 4 + 1];
  local_158 = local_140[uVar2 * 4 + 2];
  local_154 = local_140[uVar2 * 4 + 3];
  local_80 = local_140[local_f8 * 4];
  local_7c = local_140[local_f8 * 4 + 1];
  local_78 = local_140[local_f8 * 4 + 2];
  local_74 = local_140[local_f8 * 4 + 3];
  FUN_009fb860(local_170,&local_80);
  FUN_009fb860(&local_160,&local_80);
  iVar1 = local_148;
  local_f0 = local_140[uVar3 * 4];
  local_ec = local_140[uVar3 * 4 + 1];
  local_e8 = local_140[uVar3 * 4 + 2];
  local_e4 = local_140[uVar3 * 4 + 3];
  local_e0 = *(undefined4 *)((int)local_140 + local_148);
  local_dc = *(undefined4 *)((int)local_140 + local_148 + 4);
  local_d8 = *(undefined4 *)((int)local_140 + local_148 + 8);
  local_d4 = *(undefined4 *)((int)local_140 + local_148 + 0xc);
  local_d0 = local_140[uVar2 * 4];
  local_c8 = local_140[uVar2 * 4 + 2];
  local_cc = local_140[uVar2 * 4 + 1];
  local_c4 = local_140[uVar2 * 4 + 3];
  local_b8 = *(undefined4 *)((int)local_140 + local_148 + 8);
  local_bc = *(undefined4 *)((int)local_140 + local_148 + 4);
  local_c0 = *(undefined4 *)((int)local_140 + local_148);
  local_b4 = *(undefined4 *)((int)local_140 + local_148 + 0xc);
  local_140[0] = local_30;
  local_140[4] = local_30;
  local_140[1] = local_2c;
  local_140[5] = local_2c;
  local_120 = local_a0;
  local_110 = local_a0;
  local_11c = local_9c;
  local_10c = local_9c;
  local_140[2] = local_28;
  local_140[3] = local_24;
  local_140[6] = local_28;
  local_124 = local_24;
  local_118 = local_98;
  local_114 = local_94;
  local_108 = local_98;
  local_104 = local_94;
  FUN_009fba70(&local_f0,local_140);
  FUN_009fba70(&local_e0,local_140 + 4);
  FUN_009fba70(&local_d0,&local_120);
  local_170[1] = local_ec << 0x1c | local_f0 >> 4;
  local_170[3] = local_e4 << 0x1c | local_e8 >> 4;
  local_170[2] = local_e8 << 0x1c | local_ec >> 4;
  local_170[0] = local_f0 << 0x1c;
  local_15c = local_cc << 0x1c | local_d0 >> 4;
  local_154 = local_c4 << 0x1c | local_c8 >> 4;
  local_158 = local_c8 << 0x1c | local_cc >> 4;
  local_160 = local_d0 << 0x1c;
  local_144 = local_154;
  local_9c = local_15c;
  FUN_009fba70(local_170,&local_e0);
  FUN_009fba70(&local_160,&local_c0);
  local_170[uVar3] = local_170[0];
  local_170[local_f4] = local_160;
  local_a0 = *(undefined4 *)((int)local_70 + iVar1);
  local_170[local_f8] = 0x10000000;
  local_98 = *(undefined4 *)((int)local_70 + iVar1 + 8);
  local_9c = *(undefined4 *)((int)local_70 + iVar1 + 4);
  uVar2 = (-(uint)((cStack_31 >> 7 & 0xfU) != 0) & 8 | -(uint)((cStack_41 >> 7 & 0xfU) != 0) & 4 |
           -(uint)((cStack_51 >> 7 & 0xfU) != 0) & 2 | (uint)(local_a4 != 0)) ^
          *(int *)((int)local_70 + iVar1 + 0xc) >> 0x1f & 0xfU;
  if ((uVar2 & 1) != 0) {
    local_170[0] = -local_170[0];
  }
  *param_3 = local_170[0];
  uVar3 = -local_170[1];
  if ((uVar2 & 2) == 0) {
    uVar3 = local_170[1];
  }
  param_3[1] = uVar3;
  uVar3 = -local_170[2];
  if ((uVar2 & 4) == 0) {
    uVar3 = local_170[2];
  }
  param_3[2] = uVar3;
  if ((uVar2 & 8) == 0) {
    param_3[3] = local_170[3];
    return;
  }
  param_3[3] = -local_170[3];
  return;
}

