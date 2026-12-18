// rea decompile_all
// name: FUN_0080dbf0
// address: 0x80dbf0
// body: available
// range: 0x80dbf0-0x80ddd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0080dbf0(undefined4 *param_1,undefined1 param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 local_154 [64];
  undefined1 local_114 [64];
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
  float local_8;
  
  if (param_3._0_1_ == '\0') {
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    FUN_0080d200(param_1,&local_14,&param_2);
    return;
  }
  local_d4 = 0x3e5a1cac;
  local_d0 = 0x3e5a1cac;
  local_cc = 0x3e5a1cac;
  local_c8 = 0;
  local_c4 = 0x3f370a3d;
  local_c0 = 0x3f370a3d;
  local_bc = 0x3f370a3d;
  local_b8 = 0;
  local_b4 = 0x3d9374bc;
  local_b0 = 0x3d9374bc;
  local_ac = 0x3d9374bc;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0x3f800000;
  local_54 = 0x3f4978d5;
  local_50 = 0xbe5a1cac;
  local_4c = 0xbe5a1cac;
  local_48 = 0;
  local_44 = 0xbf370a3d;
  local_40 = 0x3e91eb85;
  local_3c = 0xbf370a3d;
  local_38 = 0;
  local_34 = 0xbd9374bc;
  local_30 = 0xbd9374bc;
  local_2c = 0x3f6d9168;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_94 = 0xbe5a1cac;
  local_90 = 0x3e126e98;
  local_8c = 0xbf4978d5;
  local_88 = 0;
  local_84 = 0xbf370a3d;
  local_80 = 0x3e0f5c29;
  local_7c = 0x3f370a3d;
  local_78 = 0;
  local_74 = 0x3f6d9168;
  local_70 = 0xbe90e560;
  local_6c = 0x3d9374bc;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  fVar5 = (float10)_CIsin();
  param_3 = (float)fVar5;
  local_8 = param_3;
  fVar5 = (float10)_CIcos();
  param_3 = (float)fVar5;
  uVar1 = FUN_00809380(local_114,&local_8);
  puVar6 = local_154;
  uVar2 = FUN_00809380(&local_94,&param_3);
  FUN_008092e0(&local_54,uVar2);
  puVar3 = (undefined4 *)FUN_008092e0(puVar6,uVar1);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

