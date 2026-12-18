// rea decompile_all
// name: FUN_00b25fb0
// address: 0xb25fb0
// body: available
// range: 0xb25fb0-0xb25fd7 inclusive
// range: 0xb25fe0-0xb2669e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b25fb0(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  uint local_88;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_70;
  int local_6c;
  int local_68;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_18;
  
  uVar5 = *in_ECX;
  local_84 = in_ECX[1];
  local_88 = uVar5;
  local_54 = local_84;
  do {
    bVar3 = (char)local_54 * '\x02';
    iVar1 = *(int *)(uVar5 + 8 + (9 >> (bVar3 & 0x1f) & 3U) * 4);
    iVar2 = *param_1;
    local_b0 = *(int *)(iVar1 + 0x20);
    local_ac = *(int *)(iVar1 + 0x24);
    local_a8 = *(int *)(iVar1 + 0x28);
    iVar1 = *(int *)(uVar5 + 8 + local_54 * 4);
    local_a0 = *(int *)(iVar1 + 0x20);
    local_9c = *(int *)(iVar1 + 0x24);
    local_98 = *(int *)(iVar1 + 0x28);
    local_30 = *(float *)(iVar2 + 0xe0) + *(float *)(iVar2 + 0x100) * (float)local_b0;
    uVar4 = 0x12 >> (bVar3 & 0x1f) & 3;
    iVar1 = *(int *)(uVar5 + 8 + uVar4 * 4);
    local_80 = *(int *)(iVar1 + 0x20);
    local_2c = *(float *)(iVar2 + 0xe4) + *(float *)(iVar2 + 0x104) * (float)local_ac;
    local_7c = *(int *)(iVar1 + 0x24);
    local_78 = *(int *)(iVar1 + 0x28);
    local_28 = *(float *)(iVar2 + 0xe8) + (float)local_a8 * *(float *)(iVar2 + 0x108);
    local_24 = *(float *)(iVar2 + 0x10c) * 0.0 + *(float *)(iVar2 + 0xec);
    uVar6 = *(uint *)(uVar5 + 0x14 + local_54 * 4);
    local_18 = uVar6 & 0xfffffffc;
    iVar1 = *(int *)(local_18 + 8 + (0x12 >> ((byte)uVar6 & 3) * '\x02' & 3U) * 4);
    local_70 = *(int *)(iVar1 + 0x20);
    local_6c = *(int *)(iVar1 + 0x24);
    local_68 = *(int *)(iVar1 + 0x28);
    local_50 = (*(float *)(iVar2 + 0xe0) + *(float *)(iVar2 + 0x100) * (float)local_a0) - local_30;
    local_4c = ((float)local_9c * *(float *)(iVar2 + 0x104) + *(float *)(iVar2 + 0xe4)) - local_2c;
    local_48 = (*(float *)(iVar2 + 0xe8) + *(float *)(iVar2 + 0x108) * (float)local_98) - local_28;
    local_44 = (*(float *)(iVar2 + 0xec) + *(float *)(iVar2 + 0x10c) * 0.0) - local_24;
    local_40 = (*(float *)(iVar2 + 0xe0) + (float)local_80 * *(float *)(iVar2 + 0x100)) - local_30;
    local_3c = (*(float *)(iVar2 + 0xe4) + *(float *)(iVar2 + 0x104) * (float)local_7c) - local_2c;
    local_38 = (*(float *)(iVar2 + 0xe8) + *(float *)(iVar2 + 0x108) * (float)local_78) - local_28;
    local_34 = (*(float *)(iVar2 + 0xec) + *(float *)(iVar2 + 0x10c) * 0.0) - local_24;
    local_30 = (*(float *)(iVar2 + 0xe0) + (float)local_70 * *(float *)(iVar2 + 0x100)) - local_30;
    local_2c = (*(float *)(iVar2 + 0xe4) + *(float *)(iVar2 + 0x104) * (float)local_6c) - local_2c;
    local_28 = (*(float *)(iVar2 + 0x108) * (float)local_68 + *(float *)(iVar2 + 0xe8)) - local_28;
    local_24 = (*(float *)(iVar2 + 0xec) + *(float *)(iVar2 + 0x10c) * 0.0) - local_24;
    FUN_009cad80(&local_b4);
    param_1[1] = (int)(local_b4 + (float)param_1[1]);
    uVar5 = *(uint *)(uVar5 + 0x14 + uVar4 * 4);
    local_54 = uVar5 & 3;
    uVar5 = uVar5 & 0xfffffffc;
    if (uVar5 == 0) {
      uVar5 = *(uint *)(local_88 + 0x14 + local_84 * 4);
      bVar3 = (byte)uVar5 & 3;
      uVar5 = uVar5 & 0xfffffffc;
      for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 & 0xfffffffc) {
        uVar4 = 9 >> bVar3 * '\x02' & 3;
        iVar1 = *param_1;
        iVar2 = *(int *)(uVar6 + 8 + (9 >> (char)uVar4 * '\x02' & 3U) * 4);
        local_70 = *(int *)(iVar2 + 0x20);
        local_6c = *(int *)(iVar2 + 0x24);
        local_68 = *(int *)(iVar2 + 0x28);
        iVar2 = *(int *)(uVar6 + 8 + uVar4 * 4);
        local_80 = *(int *)(iVar2 + 0x20);
        local_7c = *(int *)(iVar2 + 0x24);
        local_78 = *(int *)(iVar2 + 0x28);
        iVar2 = *(int *)(uVar6 + 8 + (0x12 >> (char)uVar4 * '\x02' & 3U) * 4);
        local_a0 = *(int *)(iVar2 + 0x20);
        local_30 = *(float *)(iVar1 + 0x100) * (float)local_70 + *(float *)(iVar1 + 0xe0);
        local_9c = *(int *)(iVar2 + 0x24);
        local_98 = *(int *)(iVar2 + 0x28);
        local_2c = *(float *)(iVar1 + 0xe4) + *(float *)(iVar1 + 0x104) * (float)local_6c;
        local_28 = *(float *)(iVar1 + 0xe8) + (float)local_68 * *(float *)(iVar1 + 0x108);
        local_24 = *(float *)(iVar1 + 0xec) + *(float *)(iVar1 + 0x10c) * 0.0;
        uVar5 = *(uint *)(uVar6 + 0x14 + uVar4 * 4);
        local_18 = uVar5 & 0xfffffffc;
        iVar2 = *(int *)(local_18 + 8 + (0x12 >> ((byte)uVar5 & 3) * '\x02' & 3U) * 4);
        local_b0 = *(int *)(iVar2 + 0x20);
        local_ac = *(int *)(iVar2 + 0x24);
        local_a8 = *(int *)(iVar2 + 0x28);
        local_50 = (*(float *)(iVar1 + 0xe0) + *(float *)(iVar1 + 0x100) * (float)local_80) -
                   local_30;
        local_4c = ((float)local_7c * *(float *)(iVar1 + 0x104) + *(float *)(iVar1 + 0xe4)) -
                   local_2c;
        local_48 = (*(float *)(iVar1 + 0xe8) + *(float *)(iVar1 + 0x108) * (float)local_78) -
                   local_28;
        local_44 = (*(float *)(iVar1 + 0xec) + *(float *)(iVar1 + 0x10c) * 0.0) - local_24;
        local_40 = (*(float *)(iVar1 + 0xe0) + (float)local_a0 * *(float *)(iVar1 + 0x100)) -
                   local_30;
        local_3c = (*(float *)(iVar1 + 0xe4) + *(float *)(iVar1 + 0x104) * (float)local_9c) -
                   local_2c;
        local_38 = (*(float *)(iVar1 + 0xe8) + *(float *)(iVar1 + 0x108) * (float)local_98) -
                   local_28;
        local_34 = (*(float *)(iVar1 + 0xec) + *(float *)(iVar1 + 0x10c) * 0.0) - local_24;
        local_30 = (*(float *)(iVar1 + 0xe0) + (float)local_b0 * *(float *)(iVar1 + 0x100)) -
                   local_30;
        local_2c = (*(float *)(iVar1 + 0xe4) + *(float *)(iVar1 + 0x104) * (float)local_ac) -
                   local_2c;
        local_28 = (*(float *)(iVar1 + 0x108) * (float)local_a8 + *(float *)(iVar1 + 0xe8)) -
                   local_28;
        local_24 = (*(float *)(iVar1 + 0xec) + *(float *)(iVar1 + 0x10c) * 0.0) - local_24;
        FUN_009cad80(&local_b4);
        param_1[1] = (int)(local_b4 + (float)param_1[1]);
        uVar6 = *(uint *)(uVar6 + 0x14 + uVar4 * 4);
        uVar5 = uVar6 & 3;
        bVar3 = (byte)uVar5;
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
  } while (local_54 + uVar5 != local_84 + local_88);
  return CONCAT31((int3)(local_54 + uVar5 >> 8),1);
}

