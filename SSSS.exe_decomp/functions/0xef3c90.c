// rea decompile_all
// name: FUN_00ef3c90
// address: 0xef3c90
// body: available
// range: 0xef3c90-0xef4004 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef3c90(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_e8;
  undefined4 *local_e4;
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
  undefined4 local_14;
  
  param_1 = param_1 + -1;
  if (param_1 < 0) {
    param_1 = 0;
  }
  else if (param_1 != 0) {
    iVar1 = param_1 * 0x3c0 + param_4;
    local_e0 = *(undefined4 *)(iVar1 + -0xc0);
    local_dc = *(undefined4 *)(iVar1 + -0xbc);
    local_d8 = *(undefined4 *)(iVar1 + -0xb8);
    local_d4 = *(undefined4 *)(iVar1 + -0xb4);
    local_d0 = *(undefined4 *)(iVar1 + -0xb0);
    local_cc = *(undefined4 *)(iVar1 + -0xac);
    local_c8 = *(undefined4 *)(iVar1 + -0xa8);
    local_c4 = *(undefined4 *)(iVar1 + -0xa4);
    local_c0 = *(undefined4 *)(iVar1 + -0xa0);
    local_bc = *(undefined4 *)(iVar1 + -0x9c);
    local_b8 = *(undefined4 *)(iVar1 + -0x98);
    local_b4 = *(undefined4 *)(iVar1 + -0x94);
    local_b0 = *(undefined4 *)(iVar1 + -0x90);
    local_ac = *(undefined4 *)(iVar1 + -0x8c);
    local_a8 = *(undefined4 *)(iVar1 + -0x88);
    local_a4 = *(undefined4 *)(iVar1 + -0x84);
    local_a0 = *(undefined4 *)(iVar1 + -0x80);
    local_9c = *(undefined4 *)(iVar1 + -0x7c);
    local_98 = *(undefined4 *)(iVar1 + -0x78);
    local_94 = *(undefined4 *)(iVar1 + -0x74);
    local_90 = *(undefined4 *)(iVar1 + -0x70);
    local_8c = *(undefined4 *)(iVar1 + -0x6c);
    local_88 = *(undefined4 *)(iVar1 + -0x68);
    local_84 = *(undefined4 *)(iVar1 + -100);
    local_80 = *(undefined4 *)(iVar1 + -0x60);
    local_7c = *(undefined4 *)(iVar1 + -0x5c);
    local_78 = *(undefined4 *)(iVar1 + -0x58);
    local_74 = *(undefined4 *)(iVar1 + -0x54);
    local_70 = *(undefined4 *)(iVar1 + -0x50);
    local_6c = *(undefined4 *)(iVar1 + -0x4c);
    local_68 = *(undefined4 *)(iVar1 + -0x48);
    local_64 = *(undefined4 *)(iVar1 + -0x44);
    local_60 = *(undefined4 *)(iVar1 + -0x40);
    local_5c = *(undefined4 *)(iVar1 + -0x3c);
    local_58 = *(undefined4 *)(iVar1 + -0x38);
    local_54 = *(undefined4 *)(iVar1 + -0x34);
    local_50 = *(undefined4 *)(iVar1 + -0x30);
    local_4c = *(undefined4 *)(iVar1 + -0x2c);
    local_48 = *(undefined4 *)(iVar1 + -0x28);
    local_44 = *(undefined4 *)(iVar1 + -0x24);
    local_40 = *(undefined4 *)(iVar1 + -0x20);
    local_3c = *(undefined4 *)(iVar1 + -0x1c);
    local_38 = *(undefined4 *)(iVar1 + -0x18);
    local_34 = *(undefined4 *)(iVar1 + -0x14);
    local_30 = *(undefined4 *)(iVar1 + -0x10);
    local_2c = *(undefined4 *)(iVar1 + -0xc);
    local_28 = *(undefined4 *)(iVar1 + -8);
    local_24 = *(undefined4 *)(iVar1 + -4);
    local_e4 = (undefined4 *)(iVar1 + -0x240);
    goto LAB_00ef3dbc;
  }
  local_e4 = &local_e0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
LAB_00ef3dbc:
  if (param_1 < param_2) {
    param_3 = param_1 * 0x40 + param_3;
    param_4 = param_1 * 0x3c0 + param_4;
    param_2 = param_2 - param_1;
    local_e8 = param_2;
    do {
      param_2 = param_2 + -1;
      local_14 = CONCAT31(local_14._1_3_,param_2 != 0);
      FUN_00ef16c0(local_14,param_4,param_3,&local_e0,&local_e4);
      param_3 = param_3 + 0x40;
      param_4 = param_4 + 0x3c0;
      local_e8 = local_e8 + -1;
    } while (local_e8 != 0);
  }
  return;
}

