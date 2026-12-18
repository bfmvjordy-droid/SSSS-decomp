// rea decompile_all
// name: FUN_00b1fcf0
// address: 0xb1fcf0
// body: available
// range: 0xb1fcf0-0xb1fdcc inclusive
// range: 0xb1fdd0-0xb20217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b1fcf0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_b8;
  undefined4 *local_b4;
  int local_b0;
  int local_ac;
  int *local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  uint local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_14;
  
  uVar3 = *(uint *)(in_ECX + 0x24);
  local_b4 = (undefined4 *)0x0;
  local_b0 = 0;
  local_ac = -0x80000000;
  local_78 = in_ECX;
  if (0 < (int)uVar3) {
    FUN_009afb80(&local_94,&PTR_vftable_01b05524,&local_b4,((int)uVar3 < 0) - 1 & uVar3,0x10);
  }
  local_b0 = local_b0 + uVar3;
  puVar2 = local_b4;
  for (puVar1 = *(undefined4 **)(in_ECX + 0x20); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    *puVar2 = puVar1[4];
    puVar2[1] = puVar1[5];
    puVar2[2] = puVar1[6];
    puVar2[3] = puVar1[7];
    puVar2 = puVar2 + 4;
  }
  FUN_00b18700(local_b4,local_b0);
  local_a8 = *(int **)(in_ECX + 0x20);
  if (((uint)&local_a8 & -(uint)(local_a8 != (int *)0x0)) != 0) {
    local_30 = -8192.0;
    local_2c = 0xc6000000;
    local_28 = 0xc6000000;
    local_24 = 0xc6000000;
    local_54 = -8192.0;
    local_58 = -8192.0;
    local_7c = -8192.0;
    while( true ) {
      uVar3 = 0;
      local_70 = (float)local_a8[4];
      local_6c = (float)local_a8[5];
      local_68 = (float)local_a8[6];
      local_64 = (float)local_a8[7];
      local_90 = (local_70 - *(float *)(in_ECX + 0xe0)) * *(float *)(in_ECX + 0xf0);
      local_8c = (local_6c - *(float *)(in_ECX + 0xe4)) * *(float *)(in_ECX + 0xf4);
      local_88 = (local_68 - *(float *)(in_ECX + 0xe8)) * *(float *)(in_ECX + 0xf8);
      local_84 = (local_64 - *(float *)(in_ECX + 0xec)) * *(float *)(in_ECX + 0xfc);
      if (8191.0 <= local_90) {
        local_90 = 8191.0;
      }
      if (8191.0 <= local_8c) {
        local_8c = 8191.0;
      }
      if (8191.0 <= local_88) {
        local_88 = 8191.0;
      }
      if (8191.0 <= local_84) {
        local_84 = 8191.0;
      }
      local_a0 = local_90;
      if (local_90 < -8192.0) {
        local_a0 = local_30;
      }
      local_9c = local_8c;
      if (local_8c < -8192.0) {
        local_9c = local_54;
      }
      local_80 = local_88;
      if (local_88 < -8192.0) {
        local_80 = local_58;
      }
      local_a4 = local_84;
      if (local_84 < -8192.0) {
        local_a4 = local_7c;
      }
      local_4c = local_9c - _DAT_01b056e0;
      local_48 = local_80 - _DAT_01b056e0;
      local_44 = local_a4 - _DAT_01b056e0;
      local_74 = _DAT_01b056e0 + local_a0;
      local_3c = _DAT_01b056e0 + local_9c;
      local_38 = _DAT_01b056e0 + local_80;
      local_34 = _DAT_01b056e0 + local_a4;
      if (local_a0 < 0.0) {
        local_74 = local_a0 - _DAT_01b056e0;
      }
      if (0.0 <= local_9c) {
        local_5c = local_3c;
      }
      else {
        local_5c = local_4c;
      }
      if (0.0 <= local_80) {
        local_60 = local_38;
      }
      else {
        local_60 = local_48;
      }
      if (0.0 <= local_a4) {
        local_94 = local_34;
      }
      else {
        local_94 = local_44;
      }
      iVar5 = ((uint)local_74 >> 0x17 & 0xff) - 0x7f;
      if (iVar5 < 0) {
        local_98 = 0;
      }
      else {
        uVar4 = (uint)local_74 & 0x7fffff | 0x800000;
        if (iVar5 < 0x18) {
          iVar5 = (int)uVar4 >> (0x17U - (char)iVar5 & 0x1f);
        }
        else {
          iVar5 = uVar4 << ((char)((uint)local_74 >> 0x17) + 0x6aU & 0x1f);
        }
        local_98 = (((-(uint)(((uint)local_74 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar5 ^
                   (uint)local_74) & 0x7fffffff ^ (uint)local_74;
      }
      iVar5 = ((uint)local_5c >> 0x17 & 0xff) - 0x7f;
      if (iVar5 < 0) {
        local_b8 = 0;
      }
      else {
        uVar4 = (uint)local_5c & 0x7fffff | 0x800000;
        if (iVar5 < 0x18) {
          iVar5 = (int)uVar4 >> (0x17U - (char)iVar5 & 0x1f);
        }
        else {
          iVar5 = uVar4 << ((char)((uint)local_5c >> 0x17) + 0x6aU & 0x1f);
        }
        local_b8 = (((-(uint)(((uint)local_5c & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar5 ^
                   (uint)local_5c) & 0x7fffffff ^ (uint)local_5c;
      }
      iVar5 = ((uint)local_60 >> 0x17 & 0xff) - 0x7f;
      if (-1 < iVar5) {
        uVar3 = (uint)local_60 & 0x7fffff | 0x800000;
        if (iVar5 < 0x18) {
          iVar5 = (int)uVar3 >> (0x17U - (char)iVar5 & 0x1f);
        }
        else {
          iVar5 = uVar3 << ((char)((uint)local_60 >> 0x17) + 0x6aU & 0x1f);
        }
        uVar3 = (((-(uint)(((uint)local_60 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar5 ^
                (uint)local_60) & 0x7fffffff ^ (uint)local_60;
      }
      iVar5 = ((uint)local_94 >> 0x17 & 0xff) - 0x7f;
      if (iVar5 < 0) {
        local_14 = 0;
      }
      else {
        uVar4 = (uint)local_94 & 0x7fffff | 0x800000;
        if (iVar5 < 0x18) {
          iVar5 = (int)uVar4 >> (0x17U - (char)iVar5 & 0x1f);
        }
        else {
          iVar5 = uVar4 << ((char)((uint)local_94 >> 0x17) + 0x6aU & 0x1f);
        }
        local_14 = (((-(uint)(((uint)local_94 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar5 ^
                   (uint)local_94) & 0x7fffffff ^ (uint)local_94;
      }
      local_a8[8] = local_98;
      local_a8[9] = local_b8;
      local_a8[10] = uVar3;
      local_a8 = (int *)*local_a8;
      if (((uint)&local_a8 & -(uint)(local_a8 != (int *)0x0)) == 0) break;
      in_ECX = local_78;
    }
  }
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_b4,local_ac << 4);
  }
  return;
}

