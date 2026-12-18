// rea decompile_all
// name: FUN_00e17a80
// address: 0xe17a80
// body: available
// range: 0xe17a80-0xe17d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e17a80(int param_1,byte param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  iVar3 = *(int *)(param_1 + 0x18);
  uVar7 = (uint)param_2;
  iVar8 = uVar7 * 0xe0 + *(int *)(param_1 + 0x4c);
  iVar9 = uVar7 * 0x60 + *(int *)(in_ECX + 0x10);
  local_60 = *(float *)(iVar3 + 0x160);
  local_5c = *(float *)(iVar3 + 0x164);
  local_58 = *(float *)(iVar3 + 0x168);
  local_54 = *(undefined4 *)(iVar3 + 0x16c);
  fVar4 = *(float *)(iVar8 + 0xb0);
  fVar5 = *(float *)(iVar8 + 0xb4);
  fVar6 = *(float *)(iVar8 + 0xb8);
  fVar1 = *(float *)(iVar3 + 0x16c);
  fVar2 = *(float *)(iVar8 + 0xbc);
  local_68 = fVar6 * fVar1 + (local_60 * fVar5 - local_5c * fVar4);
  local_80 = local_60 * fVar2 + fVar4 * fVar1 + (fVar6 * local_5c - fVar5 * local_58);
  local_7c = local_5c * fVar2 + fVar5 * fVar1 + (local_58 * fVar4 - fVar6 * local_60);
  local_78 = local_58 * fVar2 + local_68;
  iVar3 = *(int *)(param_1 + 0x1c);
  local_74 = fVar2 * fVar1 - (fVar6 * local_58 + local_5c * fVar5 + local_60 * fVar4);
  local_40 = *(undefined4 *)(iVar3 + 0x40);
  local_3c = *(undefined4 *)(iVar3 + 0x44);
  local_38 = *(undefined4 *)(iVar3 + 0x48);
  local_34 = *(undefined4 *)(iVar3 + 0x4c);
  local_30 = *(undefined4 *)(iVar3 + 0x30);
  local_2c = *(undefined4 *)(iVar3 + 0x34);
  local_28 = *(undefined4 *)(iVar3 + 0x38);
  local_24 = *(undefined4 *)(iVar3 + 0x3c);
  local_20 = *(undefined4 *)(iVar3 + 0x50);
  local_1c = *(undefined4 *)(iVar3 + 0x54);
  local_18 = *(undefined4 *)(iVar3 + 0x58);
  local_14 = *(undefined4 *)(iVar3 + 0x5c);
  local_70 = local_80;
  local_6c = local_7c;
  FUN_009b36e0(&local_40);
  local_70 = local_80;
  local_6c = local_7c;
  local_68 = local_78;
  local_64 = local_74;
  local_60 = local_50 * local_74 + (local_48 * local_7c - local_4c * local_78);
  local_5c = local_4c * local_74 + (local_50 * local_78 - local_48 * local_80);
  local_58 = local_48 * local_74 + (local_4c * local_80 - local_50 * local_7c);
  local_74 = local_74 * local_44 - (local_48 * local_78 + local_4c * local_7c + local_50 * local_80)
  ;
  local_80 = local_44 * local_80 + local_60;
  local_7c = local_44 * local_7c + local_5c;
  local_78 = local_44 * local_78 + local_58;
  FUN_009b6fd0(&local_80);
  *(undefined4 *)(iVar9 + 0x40) = *(undefined4 *)(iVar8 + 0x50);
  *(undefined4 *)(iVar9 + 0x44) = *(undefined4 *)(iVar8 + 0x54);
  *(undefined4 *)(iVar9 + 0x48) = *(undefined4 *)(iVar8 + 0x58);
  *(undefined4 *)(iVar9 + 0x4c) = *(undefined4 *)(iVar8 + 0x5c);
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x20 + uVar7 * 0x30);
  *(float *)(iVar9 + 0x50) = *(float *)(iVar8 + 0x80) * fVar1 + *(float *)(iVar8 + 0x50);
  *(float *)(iVar9 + 0x54) = *(float *)(iVar8 + 0x84) * fVar1 + *(float *)(iVar8 + 0x54);
  *(float *)(iVar9 + 0x58) = *(float *)(iVar8 + 0x88) * fVar1 + *(float *)(iVar8 + 0x58);
  *(float *)(iVar9 + 0x5c) = fVar1 * *(float *)(iVar8 + 0x8c) + *(float *)(iVar8 + 0x5c);
  return;
}

