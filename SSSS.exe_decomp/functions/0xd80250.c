// rea decompile_all
// name: FUN_00d80250
// address: 0xd80250
// body: available
// range: 0xd80250-0xd8067c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d80250(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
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
  float local_54;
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
  
  FUN_00d7c560(param_1,param_4,param_4 + 0x70,param_4 + 0x60,param_5,param_5 + 0x70,param_5 + 0x60,
               &local_80,&local_60);
  fVar3 = local_74 * local_74 - _DAT_01b056e0;
  fVar4 = *(float *)(param_3 + 0x10) * local_80 + *(float *)(param_3 + 0x14) * local_7c +
          *(float *)(param_3 + 0x18) * local_78;
  local_c0 = (local_74 *
              (*(float *)(param_3 + 0x18) * local_7c - *(float *)(param_3 + 0x14) * local_78) +
             local_80 * fVar4 + *(float *)(param_3 + 0x10) * fVar3) * 2.0;
  local_bc = (local_74 *
              (*(float *)(param_3 + 0x10) * local_78 - *(float *)(param_3 + 0x18) * local_80) +
             local_7c * fVar4 + *(float *)(param_3 + 0x14) * fVar3) * 2.0;
  local_b8 = (local_74 *
              (*(float *)(param_3 + 0x14) * local_80 - *(float *)(param_3 + 0x10) * local_7c) +
             local_78 * fVar4 + *(float *)(param_3 + 0x18) * fVar3) * 2.0;
  fVar2 = local_54 * local_54 - _DAT_01b056e0;
  fVar1 = local_58 * *(float *)(param_3 + 0x28) +
          local_5c * *(float *)(param_3 + 0x24) + *(float *)(param_3 + 0x20) * local_60;
  local_90 = (local_54 *
              (local_5c * *(float *)(param_3 + 0x28) - local_58 * *(float *)(param_3 + 0x24)) +
             local_60 * fVar1 + *(float *)(param_3 + 0x20) * fVar2) * 2.0;
  local_8c = (local_54 *
              (*(float *)(param_3 + 0x20) * local_58 - local_60 * *(float *)(param_3 + 0x28)) +
             local_5c * fVar1 + *(float *)(param_3 + 0x24) * fVar2) * 2.0;
  local_88 = (local_54 *
              (local_60 * *(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x20) * local_5c) +
             local_58 * fVar1 + *(float *)(param_3 + 0x28) * fVar2) * 2.0;
  local_b4 = *(float *)(param_3 + 0x1c);
  local_84 = *(float *)(param_3 + 0x2c);
  local_c4 = *(float *)(param_3 + 0x30);
  local_40 = DAT_01b05790;
  local_d0 = local_c4 * ((local_50 - local_70) + (local_84 * local_90 - local_b4 * local_c0));
  local_3c = DAT_01b05794;
  local_38 = DAT_01b05798;
  local_cc = ((local_8c * local_84 - local_bc * local_b4) + (local_4c - local_6c)) * local_c4;
  local_34 = DAT_01b0579c;
  local_30 = DAT_01b057a0;
  local_2c = DAT_01b057a4;
  local_c8 = ((local_88 * local_84 - local_b8 * local_b4) + (local_48 - local_68)) * local_c4;
  local_28 = DAT_01b057a8;
  local_24 = DAT_01b057ac;
  local_c4 = local_c4 *
             (((local_54 * 0.0 + local_54 * fVar1 + *(float *)(param_3 + 0x2c) * fVar2) * 2.0 *
               local_84 -
              (local_74 * 0.0 + local_74 * fVar4 + *(float *)(param_3 + 0x1c) * fVar3) * 2.0 *
              local_b4) + (local_44 - local_64));
  local_20 = DAT_01b057b0;
  local_1c = DAT_01b057b4;
  local_94 = *(undefined4 *)(param_3 + 0x38);
  local_18 = DAT_01b057b8;
  local_a0 = *(undefined4 *)(param_3 + 0x3c);
  local_14 = DAT_01b057bc;
  local_98 = DAT_01b055f0;
  local_9c = *(undefined4 *)(param_3 + 0x34);
  local_a4 = *(undefined4 *)(param_3 + 4);
  FUN_00d7ca10(&local_40,&local_94,&local_a0,&local_c0,&local_90,&local_d0,&local_a4,&local_9c,
               &local_80,&local_60,&param_4,&param_5,param_6,&local_98);
  return;
}

